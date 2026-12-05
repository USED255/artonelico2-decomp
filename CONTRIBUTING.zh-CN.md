# 参与贡献

[English](CONTRIBUTING.md) | [简体中文](CONTRIBUTING.zh-CN.md)

**欢迎贡献。** 本页说明：我们需要什么、怎么提交、提交之后会发生什么。

不需要事先申请。如果你想改的东西比较大，可以先开 issue 讨论。

## 1. 我们需要什么

| 贡献类型 | 例子 |
| --- | --- |
| **一个已匹配函数** | 在 `src/matched/` 新增一个文件，编译后与零售函数**逐字节一致**。这是最有价值的贡献。 |
| **工具修复** | 改 `tools/` 里的脚本或文档里的错误。 |
| **文档** | 订正，或新增一种语言的翻译。英文文档仍是主文档。 |
| **问题报告** | 构建失败，或发现本仓库含不该有的材料。 |

## 2. 动手之前

先读 [docs/BUILD.zh-CN.md](docs/BUILD.zh-CN.md)。**游戏与原版编译器工具链由你自备**，本仓库不包含它们。

在本机自查：

```bash
python3 configure.py --game /path/to/SLPS_258.19
make build                       # 载荷哈希必须保持不变
make delta BASE=origin/main      # src/matched/ 里本次改动的文件必须 100% 匹配
make check                       # 仓库自检
```

新增 `src/matched/*.c` 文件时，还要在 `config/matched_symbols.txt` 里加一行。**先加行，再构建**。
不加这一行，构建会忽略该文件，`make delta` 会报错。见第 7 节。

## 3. 如何匹配一个函数

匹配是一个循环，不是一步到位。循环是这样：

1. **选函数**：挑一个没匹配上的小函数，读它的零售汇编，再读它周围的数据。
2. **写出应该能生成它的 C**：复现编译器看到的源码形状——类型、语句顺序、值的复用方式。
   指令选择会跟着来。
3. **编译并比对**：跑 `make delta BASE=<基点>`，改动文件必须报 100%；不到就去看 `objdiff` 的差异。
   新文件要先登记台账，否则 `make delta` 会点名该文件并停止。
4. **先诊断，再猜**：先找出两条指令流第一次分叉的位置，再查它背后的编译器规则。
   [DIAGNOSTICS](docs/knowledge-base/compiler/DIAGNOSTICS.zh-CN.md) 把残差路由到负责它的 pass，
   [FIELD-GUIDE](docs/knowledge-base/compiler/FIELD-GUIDE.zh-CN.md) 列出能移动读数的源写法；
   `python3 tools/compiler/laws-query.py` 回答「这个编译器在 pass X 怎么做」。
5. **改写之前先扫档**：胜出的优化档不一定是记录里的那一档；下结论说源码不对之前，先把
   `-O1`、`-O2`、`-O3`、`-Os` 都试一遍。会产生假结果的陷阱、以及匹配不了的函数，见
   [KNOWN-BLOCKERS](docs/knowledge-base/KNOWN-BLOCKERS.zh-CN.md)，按它的停止条件停下。
6. **交证据**：加文件、跑第 2 节的命令，然后提 PR，附上 objdiff 结果。

只靠照抄零售指令匹配上的函数不算匹配。

### 来源规则

`make check` 会跑 `tools/check/check_source_rules.py`，拒绝以下形态：

- **整函数汇编**：不允许文件作用域的 `__asm__`、`.set noreorder` 汇编块，或包住函数体的内联
  汇编（含 `jr`、`jal`、`.word`、三条以上指令）。原版就是手写汇编的函数不算 C 匹配，应留给
  汇编回退。
- **白名单外的指令级 asm**：只放行 SDK syscall 包装（`addiu $3, ...` + `syscall`）、`sync`、
  `ei`、`di`。COP2/VU0 指令必须带 `/* asm-allow: ... */` 注释说明指令类别。`nop` 填充、
  `sltu`、`mult` 等 C 能生成的指令一律拒绝。
- **无证据的寄存器固定**：局部 `register ... asm("$n")` 必须带 `CONSTRAINT:` 注释，写明真实值、
  定义与消费者、为什么普通 C 对不上、以及去掉绑定后的实测代价。禁止文件作用域绑定，禁止让
  绑定值跨调用存活。
- **裸屏障**：`__asm__ volatile("")` 只能作为操作数约束（`: "+r"(value)`）。只有 clobber、
  没有值操作数的空模板属于调度屏障，拒绝。
- **死代码/假形态**：禁止 `x = x;`、`volatile ... unused` dummy、`^ 0` / `* 1` 恒等算术、
  `goto *` 或标签地址表、`#line`。
- **照抄数据表**：跳转表台账（`config/jtbl_tables.tsv` 与 `tools/project/jtbl_patch.py`）是
  混合构建机制：C 里是真 `switch`，表字节仍属零售数据；不要把它说成 C 自有数据。

只跑这一项可用 `make check-source-rules`；它是纯文本分析，不需要工具链。

## 4. 提 PR

1. Fork 本仓库。
2. 建分支，加/改文件。
3. 跑第 2 节的命令。
4. 向 `main` 提 PR。
5. 在描述里给出**证据**：用了什么工具、什么命令、什么结果。匹配函数请给出 objdiff 结果（100%）。

## 5. CI 会做什么

| workflow | 你的 PR |
| --- | --- |
| `validate` | 跑**贡献模式**：允许白名单路径内的新增与修改；拒绝白名单外的改动、非文本文件、超过 1 MiB 的文件。本仓库自己的分支还可以重命名或删除文件；外部 fork 的 PR 仍只能新增或修改。 |
| `matching-gate` | 需要原版可执行文件与 Sony 工具链。**fork 的 PR 拿不到**：需要构建的改动会让这项检查**故意失败**；纯文档或纯测试的改动不构建、可以正常通过。手动运行会拒绝 fork PR，因为门禁会让 fork 的脚本与私有材料同处一个 job。维护者会把贡献文件复制到本仓库的一个分支上验证，再合并该分支。同仓库 PR 会按改动集合选模式：纯文档与纯测试完全不构建；只改 `src/matched/**`、`config/**`（不含 `splat split` 读的那两个文件）与进度报告时，装配基线并跑混合构建、逐函数检查与报告，但跳过单独的基线链接；任何触碰构建输入、或改动「决定门禁怎么跑」的工具/工作流的提交，都跑完整流水线。见 [docs/BUILD.zh-CN.md](docs/BUILD.zh-CN.md) 第 4 节。 |

**如果你用的是 fork：** 需要构建的改动会让 `matching` 检查失败。这是故意的：fork 的运行拿不到
私有材料，而绿色的检查必须等于「已验证」。我们只把贡献文件复制到本仓库的一个分支上，在该分支验证
并合并；原 PR 会在合并后关闭，作者信息保留在历史里。

## 6. CI 之后

维护者评审后合并你的改动（你的作者信息保留在历史里）。

## 7. 路径规则

可以新增或修改：

- `src/matched/`（`.c` 与 `.h`）；
- `tools/`（脚本）；
- `docs/` 与根目录的 `.md`；
- `LICENSE`、`.gitignore`、`Makefile`、`configure.py`、`toolchain.lock.json`、`.github/workflows/`。

以下路径**只读**，改动会被 `validate` 拒绝：

| 路径 | 原因 |
| --- | --- |
| `progress/` | 进度报告由经过验证的构建产出 |
| `PUBLISHED.json` | 发布记录；由 `tools/maintainer/publish_report.py` 在一次已验证的构建后写入 |

一个例外：**维护者**（同仓库 PR 的 `OWNER` / `MEMBER` / `COLLABORATOR`）可以开一个**发布 PR**，
它只改 `progress/**` 与 `PUBLISHED.json`。此时 `validate` 不再拒绝，而是**校验这次发布**：记录必须与
它指名的文件一致、`payload_verified` 必须为真、基线必须带「与所发布报告绑定且通过」的 provenance、
且数字不得回退。把发布文件与其它改动混在一个 PR 里会被拒绝。

其它路径都可以改。`config/`（除新函数的那一行台账外）、`splat.yaml` 与三个构建脚本，**建议先开 issue 说明**再动手 —— 它们会影响整个构建。

**新增函数注意**：在 `config/matched_symbols.txt` 末尾为你的新文件加一行，格式是符号名：

```
<symbol> [<source-basename>]        # <tag>
```

第二列可选，只在源文件基名与符号名不同时使用。行尾注释是报告用的 tag；不确定就留空，维护者复核时会补。
**不要**改 `config/symbol_addrs.txt`，它由维护者填。若函数需要 CRI 编译器或额外编译参数，在
`config/compiler_map.tsv` 与 `config/source_flags.tsv` 里加对应行。详见 [config/README.zh-CN.md](config/README.zh-CN.md)。

## 8. 写作风格

本仓库的文档统一使用 **ASD-STE100** 风格。

ASD-STE100 的词典有版权，**不得复制进本仓库**。规范见 <https://www.asd-ste100.org/>。

## 9. 许可证

本仓库是 GPL-3.0。你提交贡献，即同意**以同一许可证发布**它。你保留自己作品的著作权。

## 10. 报告政策问题

先读 [docs/PUBLICATION-POLICY.zh-CN.md](docs/PUBLICATION-POLICY.zh-CN.md)。
如果你发现本仓库含有**不该出现**的材料，请开 issue。我们把这类报告当**阻塞项**：先移除材料，再谈其它。
