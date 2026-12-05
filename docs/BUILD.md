# Build this repository

[English](BUILD.md) | [简体中文](BUILD.zh-CN.md)

This repository contains the reverse-engineered C source and the tools that
verify it. To send a change, read [CONTRIBUTING.md](../CONTRIBUTING.md).

## 1. Items that you supply

| Item | Note |
| --- | --- |
| `SLPS_258.19` | The Japanese retail executable. Extract it from your own disc. The sha1 value is `766836783c16b8616d3d84cfbd6af70a50b6c052`. |
| `ee-gcc 3.2-ee-040921` | The compiler for the game code. Sony owns it. You cannot redistribute it. |
| `ee-gcc 2.96-ee-001003-1` | The compiler for the CRI sections. Sony owns it. |
| PS2 binutils | The decompals fork of binutils 2.40. It assembles the `splat` output. |
| `objdiff-cli` 3.8.2 | A public tool: <https://github.com/encounter/objdiff/releases>. |
| `splat` 0.50.0 | A public tool: `pip install splat64`. |

The versions and the sha256 values are in [toolchain.lock.json](../toolchain.lock.json);
CI checks each value before it uses the file.

Put the compilers in `PATH`. The build scripts read these variables:

| Variable | Points at |
| --- | --- |
| `BINUTILS` | the decompals PS2 binutils directory (`mips-ps2-decompals-as`, `-objcopy`, …) |
| `GCC` / `GCC_CRI` | `ee-gcc` 3.2-ee-040921 / 2.96-ee-001003-1 |
| `LD` | `mips-linux-gnu-ld.bfd` (binutils 2.44) |
| `OBJDIFF` | `objdiff-cli` |
| `EE_GAME` | the retail `SLPS_258.19` (optional; the default is `orig/SLPS_258.19`) |

The scripts default to `$HOME/eecc`; the private workspace uses `../toolchain/`.
The checks and the local report also accept `EE_TOOLCHAIN` (the root) and
`EE_GCC`, `EE_GCC_CRI`, `EE_CC1` for one tool each
(`make EE_TOOLCHAIN=../toolchain check-compiler`).

## 2. Configure and build

```bash
python3 configure.py --game /path/to/SLPS_258.19
make build          # split, assemble, link, and check the payload hash
make build-fast     # assemble the baseline without its link, then the mixed build
make report         # write the progress report
```

The build is mixed-compiler: the game code uses `ee-gcc 3.2-ee-040921`, and the
CRI middleware uses `ee-gcc 2.96-ee-001003-1` (see `config/compiler_map.tsv`). A
CRI source needs `-G0` in `config/source_flags.tsv`. Read
[config/README.md](../config/README.md).

`make build` derives the payload from the retail executable, splits it, assembles
and links the source, and checks the payload sha1 after each stage. The expected
value is `7cc42d275750600d1f232b2632447f77205f3fc0`; one different byte stops the build.

`make build-fast` skips the baseline link but still checks the mixed payload
against the retail payload byte for byte. Use `make build` for a build-input
change, or when you want the baseline assertion too.

## 3. Check a change

```bash
make progress                    # the static upper bound. No toolchain is necessary.
make delta BASE=origin/main      # each changed file in src/matched/ must match 100% (a new file needs a ledger line)
make check                       # repository checks. The retail executable is not necessary.
make check-source-rules          # source-shape rules for src/matched/ (also part of `make check`)
```

`make check-source-rules` rejects whole-function asm, unapproved instruction asm,
undocumented register bindings, bare barriers, and dead/dummy source shapes. The
rules are in [CONTRIBUTING.md](../CONTRIBUTING.md#source-rules).

`make progress` prints the static upper bound by symbol-table bytes, from
`config/matched_symbols.txt` and `config/symbol_addrs.txt`. Published numbers:
[progress/SLPS_258.19_report.json](../progress/SLPS_258.19_report.json).

`make report` writes `build/SLPS_258.19_report.json` and
`build/report_provenance.json`; only `tools/maintainer/publish_report.py` writes
`progress/`. The target fails when a C unit is below 100 percent
(`--require-c100`); pass `REPORT_FLAGS=` for an exploratory report.

## 4. CI

| Workflow | When it runs | What it does |
| --- | --- | --- |
| `validate` | Each push to `main`, each pull request, and a manual start | Checks the publication record (`PUBLISHED.json`), the forbidden material, the report schema, and the baseline. A pull request may only add or change regular UTF-8 text files below 1 MiB. |
| `matching-gate` | A push to the default branch, an internal pull request, or a manual start | Gets the retail executable and the toolchain from a private companion repository, then runs `make build`, `make delta`, and `make report`. It publishes the report and its provenance **only** when all checks pass. |

`matching-gate` runs in one of three modes.
[tools/ci/classify_change.py](../tools/ci/classify_change.py) picks the mode from
the change set, and it denies by default: an error, a push, and a manual run are
always `full`.

| Mode | When | What runs |
| --- | --- | --- |
| `skip` | A pull request whose changes are all documentation or pure tests | No build at all; the private material is not downloaded. `validate` still runs the repository checks and the tests. |
| `fast` | A pull request whose changes are all documentation, pure tests, `src/matched/**`, `progress/**`, or `config/**` **except** `config/symbol_addrs.txt` and `config/reloc_addrs.txt` | `make build-fast`, then the delta check and the report. The mixed payload is still compared against the retail payload byte for byte. |
| `full` | Every push, every manual run, and any change to a build input (`splat.yaml`, the two `config/` files above, `build*.sh`, `Makefile`, `configure.py`, the build tools, `toolchain.lock.json`, the workflows) | The command above, including the baseline link and its payload check. Only this mode publishes the artifact. |

`config/**` is `fast` because `build.sh` never reads `config/`; the exceptions are
the two files `splat split` reads. Verification code stays `full`, because it
decides *how* the gate runs.

The gate needs the secret `ORIG_DEPLOY_KEY` and the variable `PRIVATE_ORIG_REPO`.
A fork cannot get them, so a change that needs a build **fails**: a green
`matching` check must mean "verified". Read [CONTRIBUTING.md](../CONTRIBUTING.md)
section 5.

The gate restores a packed `splat split` archive when one exists, and falls back
to splat on any mismatch; it never depends on the archive.

A failed check produces no new progress report.

## 5. Publish the report

After a green `matching-gate` run on the default branch, download both artifacts
and write the report into this repository:

```bash
gh run download <run-id> -R <owner>/<repo> -n SLPS_258.19_report -D .tmp/report
gh run download <run-id> -R <owner>/<repo> -n SLPS_258.19_report_provenance -D .tmp/provenance
python3 tools/maintainer/publish_report.py \
  --report .tmp/report/SLPS_258.19_report.json \
  --provenance .tmp/provenance/report_provenance.json
```

The tool refuses to publish unless the provenance says the payload sha1 was
measured and matches, every C unit reached 100 percent, the tree was clean, and
the run was not a `--limit` smoke test. It writes
`progress/SLPS_258.19_report.json`, updates `PUBLISHED.json`, and checks the
numbers against the baseline. `--force --reason "..."` overrides the gate and
records the reason.

The no-regression gate reads the **reconstructed-C category** (the report's `c`
field), not the match-build total: withdrawing copied assembly lowers the total
but is not a C regression.

**Pass `--freeze-baseline` whenever the report content changes.**
`progress/baseline.json` is the frozen reference; the gate refuses a pull request
whose baseline does not describe the report being published. The flag writes the
*provenance record* there, not a copy of the report; omitting it usually turns a
publication pull request red.

The record's `source_revision` is the commit the *verified run* built. Use
`--refresh` after a change to `toolchain.lock.json`; it only recomputes hashes.

`main` is protected by a repository ruleset, so a maintainer lands the result
through a pull request on a `publish/<run-id>` branch. `validate` accepts a
publication pull request only when it changes just `progress/**` and
`PUBLISHED.json` and passes the publication checks (hashes, `payload_verified`,
baseline binding, no regression).

## 6. Troubleshooting

- **`payload sha1 mismatch`** — one replaced source does not agree with the retail
  bytes. Run `make delta BASE=<last good commit>` to find the file.
- **The assembler rejects `$t4` to `$t7`** — use the decompals fork of binutils;
  the official binutils 2.45 rejects these aliases.
- **`splat` writes an empty tree** — check `splat.yaml` against your executable.
  This repository supports the Japanese retail release only.
