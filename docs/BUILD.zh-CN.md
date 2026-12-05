# 构建本仓库

[English](BUILD.md) | [简体中文](BUILD.zh-CN.md)

本仓库包含逆向 C 源码与验证它的工具。要提交改动，请先读
[CONTRIBUTING.zh-CN.md](../CONTRIBUTING.zh-CN.md)。

## 1. 你需要自备的东西

| 项目 | 说明 |
| --- | --- |
| `SLPS_258.19` | 日版零售主程序，从你自己的光盘提取；sha1 为 `766836783c16b8616d3d84cfbd6af70a50b6c052` |
| `ee-gcc 3.2-ee-040921` | 游戏代码编译器；属于 Sony，**不可再分发** |
| `ee-gcc 2.96-ee-001003-1` | CRI 段编译器；属于 Sony |
| PS2 binutils | decompals 的 binutils 2.40 分支，用来汇编 `splat` 的输出 |
| `objdiff-cli` 3.8.2 | 公开工具：<https://github.com/encounter/objdiff/releases> |
| `splat` 0.50.0 | 公开工具：`pip install splat64` |

版本与 sha256 在 [toolchain.lock.json](../toolchain.lock.json)；CI 使用前逐个校验。

把编译器加入 `PATH`。构建脚本还读这些变量：

| 变量 | 指向 |
| --- | --- |
| `BINUTILS` | decompals PS2 binutils 目录（`mips-ps2-decompals-as`、`-objcopy` 等） |
| `GCC` / `GCC_CRI` | `ee-gcc` 3.2-ee-040921 / 2.96-ee-001003-1 |
| `LD` | `mips-linux-gnu-ld.bfd`（binutils 2.44） |
| `OBJDIFF` | `objdiff-cli` |
| `EE_GAME` | 日版零售 `SLPS_258.19`（可选；默认 `orig/SLPS_258.19`） |

脚本默认用 `$HOME/eecc`；维护者私有工作区用 `../toolchain/`。
自检还接受 `EE_TOOLCHAIN`（根目录）与 `EE_GCC`、`EE_GCC_CRI`、`EE_CC1`
（各覆盖单个工具），例如 `make EE_TOOLCHAIN=../toolchain check-compiler`。

## 2. 配置与构建

```bash
python3 configure.py --game /path/to/SLPS_258.19
make build          # 切分、汇编、链接、校验载荷哈希
make build-fast     # 基线只装配不链接，然后跑混合构建
make report         # 生成进度报告
```

这是混合编译器构建：游戏代码用 `ee-gcc 3.2-ee-040921`，CRI 中间件用
`ee-gcc 2.96-ee-001003-1`（见 `config/compiler_map.tsv`）。CRI 源还需要在
`config/source_flags.tsv` 里给 `-G0`。配置文件说明见
[config/README.zh-CN.md](../config/README.zh-CN.md)。

`make build` 从零售可执行文件派生载荷，再切分、汇编、链接，并在每个阶段后校验
载荷 sha1。期望值是 `7cc42d275750600d1f232b2632447f77205f3fc0`；差一个字节就停止。

`make build-fast` 跳过基线链接，但仍把混合载荷与零售载荷逐字节比对。改构建输入时用
`make build`；想要基线链接的断言时也用它。

## 3. 检查改动

```bash
make progress                    # 静态上界；不需要工具链
make delta BASE=origin/main      # src/matched/ 里本次改动的文件必须 100% 匹配（新文件须先登记台账）
make check                       # 仓库自检；不需要原版可执行文件
make check-source-rules          # src/matched/ 的来源形态规则（也包含在 `make check` 里）
```

`make check-source-rules` 拒绝整函数 asm、白名单外的指令 asm、无证据的寄存器固定、
裸屏障，以及死代码/伪装源码。规则见
[CONTRIBUTING.zh-CN.md](../CONTRIBUTING.zh-CN.md#来源规则)。

`make progress` 读 `config/matched_symbols.txt` 与 `config/symbol_addrs.txt`，
按符号表字节数打印静态上界。已发布数字见
[progress/SLPS_258.19_report.json](../progress/SLPS_258.19_report.json)。

`make report` 写 `build/SLPS_258.19_report.json` 与 `build/report_provenance.json`；
`progress/` 只由 `tools/maintainer/publish_report.py` 写入。任一 C 单元不足 100%
时该目标失败（`--require-c100`）；要探索性报告用 `REPORT_FLAGS=` 覆盖。

## 4. CI

| workflow | 何时跑 | 做什么 |
| --- | --- | --- |
| `validate` | 默认分支 push、每个 PR、手动触发 | 校验发布记录（`PUBLISHED.json`）、禁止材料、报告 schema 与基线。PR 只能新增或修改 1 MiB 以内的普通 UTF-8 文本文件。 |
| `matching-gate` | 默认分支 push、同仓库 PR、手动触发 | 从私有伴生仓库取原版可执行文件与工具链，跑 `make build` / `make delta` / `make report`；**全部通过才**发布报告与 provenance。 |

`matching-gate` 有三种模式，由
[tools/ci/classify_change.py](../tools/ci/classify_change.py) 按改动集合判定，且
**默认拒绝**：出错、任何 push、任何手动运行都落到 `full`。

| 模式 | 何时 | 跑什么 |
| --- | --- | --- |
| `skip` | PR 的改动全是文档或纯测试 | 完全不构建，连私有材料都不下载；仓库检查与测试仍由 `validate` 跑 |
| `fast` | PR 的改动只落在文档、纯测试、`src/matched/**`、`progress/**`，或 `config/**`（**不含** `config/symbol_addrs.txt` 与 `config/reloc_addrs.txt`） | `make build-fast`，随后 `delta` 与报告；混合载荷仍与零售载荷逐字节比对 |
| `full` | 任何 push、任何手动运行，以及任何触碰构建输入的改动（`splat.yaml`、上面那两个 `config/` 文件、`build*.sh`、`Makefile`、`configure.py`、构建工具、`toolchain.lock.json`、workflows） | 上面那条完整流水线，含基线链接与基线载荷校验；只有这种模式会发布 artifact |

`config/**` 可以是 `fast`，因为 `build.sh` 根本不读 `config/`；两个例外是
`splat split` 读的文件。改动验证代码本身仍是 `full`，因为它决定门禁**怎么跑**。

门禁需要 secret `ORIG_DEPLOY_KEY` 与变量 `PRIVATE_ORIG_REPO`，fork 拿不到：
需要构建的 fork 改动会**故意失败**，因为绿色的 `matching` 必须等于「已验证」。
见 [CONTRIBUTING.zh-CN.md](../CONTRIBUTING.zh-CN.md) 第 5 节。

维护者若打包过 `splat split` 的输出，门禁会还原归档而不再跑 splat；任何不匹配都
回落到 splat。门禁从不依赖归档。

检查不过就不产生新的进度报告。

## 5. 发布报告

默认分支上 `matching-gate` 跑绿之后，下载两个 artifact，再把报告写进本仓库：

```bash
gh run download <run-id> -R <owner>/<repo> -n SLPS_258.19_report -D .tmp/report
gh run download <run-id> -R <owner>/<repo> -n SLPS_258.19_report_provenance -D .tmp/provenance
python3 tools/maintainer/publish_report.py \
  --report .tmp/report/SLPS_258.19_report.json \
  --provenance .tmp/provenance/report_provenance.json
```

只有 provenance 表明「载荷 sha1 实测通过、全部 C 单元 100%、工作树干净、不是
`--limit` 冒烟」时才会发布。随后它写入 `progress/SLPS_258.19_report.json`、更新
`PUBLISHED.json`，并与基线比对数字。`--force --reason "..."` 可越过门禁，理由会记进
`PUBLISHED.json`。

不回归门读的是**重建 C 分类**（报告里的 `c` 字段），不是匹配构建总数：主动撤下照抄
汇编会降低总数，但不算 C 退步。

**只要报告内容变了，就必须带 `--freeze-baseline`。** `progress/baseline.json` 是冻结
参照；基线与所发布报告对不上时，发布门禁会拒绝该 PR。该参数写进去的是 **provenance
记录**，不是报告副本；漏掉它通常就是发布 PR 第一次推送变红的原因。

记录里的 `source_revision` 是**被验证那次运行**所用的提交。改过
`toolchain.lock.json` 后用 `--refresh`：它只重算哈希。

`main` 受仓库规则集保护，维护者也在 `publish/<run-id>` 分支上走 PR。`validate` 只接受
「纯发布」PR：只改 `progress/**` 与 `PUBLISHED.json`，且通过发布检查（记录哈希、
`payload_verified`、基线绑定、不回归）。

## 6. 排障

- **`payload sha1 mismatch`**：某个替换源与零售字节不一致。用
  `make delta BASE=<上一个好提交>` 缩小范围。
- **汇编器拒绝 `$t4` 到 `$t7`**：请用 decompals 的 binutils 分支；官方 binutils 2.45
  会拒绝这些别名。
- **`splat` 切出空树**：核对 `splat.yaml` 与你的可执行文件。本仓库只支持日版零售。
