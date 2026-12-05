#!/usr/bin/env python3
"""Strip local register bindings from matched sources, for the pin audit.

The audit asks one question per file: does the pin still matter? This tool writes
the "no pin" variant of each named source. Build and diff afterwards; restore the
files that drop below 100 percent with `git checkout -- <file>`.

Usage:
    python3 tools/maintainer/pin_probe.py --files <list> [--root .] [--dry-run]
    python3 tools/maintainer/pin_probe.py --list <file>      # print bindings only

`<list>` is a text file with one source path (or symbol) per line; a symbol is
resolved to `src/matched/<symbol>.c`.

剥离匹配源的局部寄存器绑定，用于 pin 混合审计。

每个文件问一个问题：这个 pin 还有用吗？本工具写出“去掉 pin”的变体；随后构建并
逐函数比对，掉分的文件用 `git checkout -- <file>` 还原。

用法：
    python3 tools/maintainer/pin_probe.py --files <清单> [--root .] [--dry-run]
    python3 tools/maintainer/pin_probe.py --list <清单>      # 只打印绑定
"""
from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

BINDING = re.compile(r"\bregister\b\s+(.*?)\basm\s*\(\s*\"([^\"]*)\"\s*\)", re.S)


def binding_name(prefix: str) -> str | None:
    """The declared variable name in `register <type> ... asm("r")`.

    取 `register <类型> ... asm("r")` 里的变量名（兼容函数指针写法）。
    """
    fn = re.search(r"\(\s*\*\s*([A-Za-z_]\w*)\s*\)", prefix)
    if fn:
        return fn.group(1)
    ids = re.findall(r"\b([A-Za-z_]\w*)\b", prefix)
    return ids[-1] if ids else None


def strip_source(text: str) -> tuple[str, list[tuple[str, str]]]:
    """Return the no-pin variant and the (variable, register) pairs removed.

    返回去 pin 变体与被移除的 (变量, 寄存器) 列表。
    """
    removed: list[tuple[str, str]] = []

    def repl(m: re.Match) -> str:
        prefix, reg = m.group(1), m.group(2)
        name = binding_name(prefix)
        if name:
            removed.append((name, reg))
        return prefix

    out = BINDING.sub(repl, text)
    for name, _reg in removed:
        out = re.sub(
            rf"^[^\n;]*\b(?:__asm__|asm)\b[^\n;]*\"\+r\"\s*\(\s*{re.escape(name)}\s*\)[^\n;]*;[^\n]*\n?",
            "", out, flags=re.M)
    return out, removed


def resolve(item: str) -> Path:
    p = Path(item)
    if p.suffix == ".c":
        return p
    return Path("src") / "matched" / f"{item}.c"


def main() -> int:
    ap = argparse.ArgumentParser(description="Write no-pin variants for the audit.")
    ap.add_argument("--files", required=True, help="text file with one source/symbol per line")
    ap.add_argument("--root", default=".", help="worktree root (default: current directory)")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--list", action="store_true", help="print bindings, write nothing")
    args = ap.parse_args()

    root = Path(args.root).resolve()
    items = [ln.strip() for ln in Path(args.files).read_text().splitlines()
             if ln.strip() and not ln.startswith("#")]
    changed = 0
    for item in items:
        path = root / resolve(item)
        if not path.is_file():
            print(f"skip (missing): {path}", file=sys.stderr)
            continue
        original = path.read_text(encoding="utf-8")
        stripped, removed = strip_source(original)
        if not removed:
            continue
        if args.list:
            print(f"{path.relative_to(root)}: " + ", ".join(f"{n}=${r}" for n, r in removed))
            continue
        if stripped == original:
            continue
        if not args.dry_run:
            path.write_text(stripped, encoding="utf-8")
        changed += 1
        print(f"{'would strip' if args.dry_run else 'stripped'} {path.relative_to(root)}: "
              + ", ".join(f"{n}=${r}" for n, r in removed))
    print(f"{changed} file(s) {'would change' if args.dry_run else 'changed'}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
