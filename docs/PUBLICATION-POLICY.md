# Publication policy

[English](PUBLICATION-POLICY.md) | [简体中文](PUBLICATION-POLICY.zh-CN.md)

This repository is public. The rules below have two parts: what we publish, and what we never publish.

## 1. Material that we publish

- Our reverse-engineered C source in `src/matched/`.
- Configuration data, symbol names, addresses, and function boundaries.
- Our own scripts in `tools/`.
- The progress report and the baseline in `progress/`.
- Our own documents in this repository.

## 2. Material that we never publish

- A game ROM, a game image, or the retail executable.
- A game asset, or a large part of the game text.
- A disassembly tree from `splat`, or an assembly listing that we copied. A whole-function
  `__asm__` block in a `.c` file is such a listing, however it is spelled.
- A full pseudo-C output from a decompiler.
- A Sony compiler, an SDK file, or a tool that Sony owns.
- Material from a third party without a licence.
- A key, a token, or a circumvention tool.

We publish a fact about the game only when it is our own measurement. Examples
are a function size, a symbol address, or a match result.

## 3. Report a problem

Open an issue if you find material in this repository that breaks section 2.
We treat that report as a blocker. We remove the material before any other work.

## 4. Note

- This policy applies to this repository.
- Material that we cannot publish stays in a private companion repository. It
  holds the retail executable, the disassembly, and the Sony toolchain.
- CI never commits restricted material. The only job that stages it is the manual
  `splat-snapshot` packing job; that job runs behind a protected environment and pushes the
  archive straight into the private companion repository. A one-day handoff artifact is the
  fallback when no write key is configured. It is never a publication.
- You must own the game. This repository gives you no game data.
