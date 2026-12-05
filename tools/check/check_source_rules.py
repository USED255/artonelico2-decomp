#!/usr/bin/env python3
"""Source-shape rules for `src/matched/*.c`. Standard library only; no toolchain.

The matching build proves that a C file compiles to the retail bytes. It does not
prove that the source is a decompilation instead of a replay of the retail
instructions or a permuter artifact. This checker enforces the rules that the
public contribution guide states:

  * no whole-function assembly, and no copied assembly listing;
  * instruction-emitting inline asm only for the SDK syscall primitive and the
    single hardware instructions `sync` / `ei` / `di`;
  * a local register binding only with a `CONSTRAINT:` evidence comment;
  * an empty asm only as an operand constraint, never as a bare barrier;
  * no dead self-assignment, dummy `volatile` local, identity arithmetic,
    computed goto, label table, `.word` replay, or `#line` steering.

Usage:
    python3 tools/check/check_source_rules.py --check
    python3 tools/check/check_source_rules.py --pr <base-ref>

Exit code: 0 when every scanned source follows the rules; 1 on a violation.

`src/matched/` 的“来源形态”检查（只用标准库，不需要工具链）。

匹配构建只证明这段 C 编译出的字节与零售一致，不证明它是反编译而不是逐条回放零售
指令、也不是 permuter 原始产物。本工具执行公开贡献指南写明的规则：

  * 禁止整函数汇编与照抄汇编列表；
  * 指令级内联汇编只放行 SDK syscall 包装与 `sync` / `ei` / `di` 单条硬件指令；
  * 局部寄存器固定必须带 `CONSTRAINT:` 证据注释；
  * 空 asm 只能作为操作数约束，不能当裸屏障；
  * 禁止死自赋值、dummy `volatile` 局部量、恒等算术、computed goto、标签表、
    `.word` 回放与 `#line` steering。

用法：
    python3 tools/check/check_source_rules.py --check
    python3 tools/check/check_source_rules.py --pr <base-ref>

退出码：扫描到的源全部合规为 0；有违例为 1。
"""
from __future__ import annotations

import argparse
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
MATCHED = ROOT / "src" / "matched"

# Instruction bodies that the project accepts, with the reason.
# 项目接受的指令体及其理由。
HARDWARE_OPS = {"sync", "ei", "di"}
SYSCALL_OPS = re.compile(r"^(?:addiu\s+\$3\s*,|li\s+\$3\s*,|syscall\b)")

# A comment must carry this marker to justify a register binding or a constraint.
# 寄存器固定/约束必须带这个标记的注释。
CONSTRAINT_MARK = "CONSTRAINT:"
ASM_ALLOW_MARK = "asm-allow:"


class Finding:
    def __init__(self, path: Path, line: int, rule: str, message: str):
        self.path = path
        self.line = line
        self.rule = rule
        self.message = message

    def __str__(self) -> str:
        rel = self.path.relative_to(ROOT) if self.path.is_relative_to(ROOT) else self.path
        return f"{rel}:{self.line}: {self.rule}: {self.message}"


def strip_comments_and_strings(text: str) -> str:
    """Blank comments and string literals, preserving line numbers and braces.

    把注释与字符串替换成空格，保留行号与花括号，便于按行/深度分析。
    """
    out: list[str] = []
    i, n = 0, len(text)
    while i < n:
        c = text[i]
        if c == "/" and i + 1 < n and text[i + 1] == "*":
            j = text.find("*/", i + 2)
            j = n if j < 0 else j + 2
            out.append("".join("\n" if x == "\n" else " " for x in text[i:j]))
            i = j
        elif c == "/" and i + 1 < n and text[i + 1] == "/":
            j = text.find("\n", i)
            j = n if j < 0 else j
            out.append(" " * (j - i))
            i = j
        elif c in "\"'":
            quote = c
            j = i + 1
            while j < n:
                if text[j] == "\\":
                    j += 2
                    continue
                if text[j] == quote:
                    j += 1
                    break
                j += 1
            out.append("".join("\n" if x == "\n" else " " for x in text[i:j]))
            i = j
        else:
            out.append(c)
            i += 1
    return "".join(out)


def line_of(text: str, offset: int) -> int:
    return text.count("\n", 0, offset) + 1


def statement_start(code: str, offset: int) -> int:
    """Start of the declaration/statement that contains `offset`.

    找到包含 offset 的声明/语句起点（括号配对之外的上一个 ; { }）。
    """
    paren = 0
    i = offset
    while i > 0:
        c = code[i - 1]
        if c == ")":
            paren += 1
        elif c == "(":
            if paren > 0:
                paren -= 1
        elif paren == 0 and c in ";{}":
            return i
        i -= 1
    return 0


def brace_depth(code: str, offset: int) -> int:
    return code.count("{", 0, offset) - code.count("}", 0, offset)


def match_paren(code: str, start: int) -> int:
    """Return the index just after the `(` at `start`.

    返回与 start 处左括号匹配的右括号之后的位置；不平衡时返回 -1。
    """
    depth = 0
    i = start
    while i < len(code):
        c = code[i]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                return i + 1
        i += 1
    return -1


def split_asm_region(content: str) -> tuple[str, str]:
    """Split `asm(<content>)` into the template and the operand/clobber part.

    把 `asm(<content>)` 切成模板部分与操作数/clobber 部分（第一个顶层冒号）。
    """
    depth = 0
    i = 0
    quote = None
    while i < len(content):
        c = content[i]
        if quote:
            if c == "\\":
                i += 2
                continue
            if c == quote:
                quote = None
            i += 1
            continue
        if c in "\"'":
            quote = c
            i += 1
            continue
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
        elif c == ":" and depth == 0:
            return content[:i], content[i + 1:]
        i += 1
    return content, ""


def template_body(template: str) -> str:
    """Concatenate the string literals of an asm template, keeping line breaks.

    拼接 asm 模板里的字符串字面量，并解码 `\\n` / `\\t`，让每条指令各占一行。
    """
    text = "\n".join(re.findall(r'"((?:\\.|[^"\\])*)"', template))
    return (text.replace("\\n", "\n").replace("\\t", "\t")
            .replace("\\r", "\r").replace('\\"', '"').replace("\\\\", "\\"))


def instruction_lines(body: str) -> list[str]:
    lines = []
    for ln in body.split("\n"):
        s = ln.strip()
        if not s or s.startswith("#"):
            continue
        lines.append(s)
    return lines


def is_directive_or_label(line: str) -> bool:
    return line.startswith(".") or line.rstrip().endswith(":")


def check_asm_body(body: str, line: int, path: Path, findings: list[Finding],
                   allow_cop2: bool = False) -> None:
    """Classify one statement asm body. `line` is the asm keyword line.

    分类一条语句级 asm 体；`line` 是 asm 关键字所在行。
    """
    stripped = body.strip()
    if not stripped:
        return  # an empty body is handled by the caller (operand vs bare barrier)
    lines = instruction_lines(stripped)
    if any(re.search(r"\.(?:set|globl|ent|word|long)\b", ln) for ln in lines):
        findings.append(Finding(path, line, "whole-asm",
                                "asm body contains directives or a copied listing"))
        return
    if any(re.search(r"\b(?:jr|jal|jalr)\b", ln) for ln in lines):
        findings.append(Finding(path, line, "whole-asm",
                                "asm body contains a jump/return instruction"))
        return
    ops = [ln for ln in lines if not is_directive_or_label(ln)]
    if len(ops) >= 3:
        findings.append(Finding(path, line, "whole-asm",
                                f"asm body has {len(ops)} instructions (a function body, not a primitive)"))
        return
    if any("syscall" in ln for ln in ops):
        if all(SYSCALL_OPS.match(ln) for ln in ops):
            return
        findings.append(Finding(path, line, "instruction-asm",
                                "syscall body mixes in instructions other than the SDK wrapper"))
        return
    # The SDK syscall macro is often two statements: set $3, then `syscall 0`.
    # SDK syscall 宏常写成两条语句：先设 $3，再 `syscall 0`。
    if len(ops) == 1 and re.match(r"^(?:addiu\s+\$3\s*,|li\s+\$3\s*,)", ops[0]):
        return
    if len(ops) == 1 and ops[0].split()[0] in HARDWARE_OPS:
        return
    # VU0/COP2 instructions cannot come from C; a reviewed marker makes them explicit.
    # VU0/COP2 指令无法由 C 生成；带审查标记时显式放行。
    if allow_cop2 and all(re.match(r"^(?:v[a-z0-9]*\b|qmfc2|cfc2|ctc2|lqc2|sqc2|mtc2|mfc2)", ln)
                          for ln in ops):
        return
    if not ops:
        findings.append(Finding(path, line, "instruction-asm",
                                "asm body has no instruction (label/directive only)"))
        return
    findings.append(Finding(path, line, "instruction-asm",
                            f"instruction-emitting asm is not an allowed primitive: {ops[0]!r}"))


def has_constraint_comment(raw: str, code: str, start: int, end: int) -> bool:
    """A `CONSTRAINT:` comment in the current function, before the asm keyword.

    当前函数内、asm 关键字之前是否有 `CONSTRAINT:` 注释。
    """
    func_start = code.rfind("}", 0, start)
    func_start = 0 if func_start < 0 else func_start
    return CONSTRAINT_MARK in raw[func_start:end]


def scan_source(path: Path, root: Path = ROOT) -> list[Finding]:
    raw = path.read_text(encoding="utf-8", errors="replace")
    code = strip_comments_and_strings(raw)
    findings: list[Finding] = []

    # 1) Inline asm statements and register bindings.
    # 1) 内联 asm 语句与寄存器绑定。
    for m in re.finditer(r"\b(?P<kw>__asm__|__asm|asm)\s*(?P<vol>volatile\s*)?\(", code):
        line = line_of(code, m.start())
        open_paren = code.index("(", m.start())
        end = match_paren(code, open_paren)
        if end < 0:
            findings.append(Finding(path, line, "whole-asm", "unbalanced asm(...) region"))
            continue
        content = raw[open_paren + 1:end - 1]
        template, operands = split_asm_region(content)
        body = template_body(template)
        start = statement_start(code, m.start())
        decl = code[start:m.start()]
        is_binding = re.search(r"\bregister\b", decl) is not None

        if brace_depth(code, m.start()) == 0:
            findings.append(Finding(path, line, "whole-asm",
                                    "file-scope asm is not a function body"))
            continue

        if is_binding:
            if not has_constraint_comment(raw, code, start, m.start()):
                findings.append(Finding(path, line, "register-pin",
                                        "register binding without a CONSTRAINT: evidence comment"))
            continue

        if not body.strip():
            # An empty template with an operand is a constraint; without one it is a barrier.
            # 带操作数的空模板是约束；没有操作数就是裸屏障。
            if not re.search(r'"(?:[+&=]*)(?:r|m|g|i)"', operands):
                findings.append(Finding(path, line, "bare-barrier",
                                        "empty asm without a value operand is a scheduling barrier"))
            continue

        allow_cop2 = ASM_ALLOW_MARK in raw[max(0, start - 500):m.start()]
        check_asm_body(body, line, path, findings, allow_cop2=allow_cop2)

    # 2) Source-shape rules on code (comments/strings removed).
    # 2) 代码级来源形态规则（已剥离注释/字符串）。
    rules = (
        ("dead-assign", r"(?<![.>\w])(\w+)\s*=\s*\1\s*;", "self-assignment"),
        ("dummy-volatile", r"\bvolatile\s+\w+\s+unused\b", "dummy `volatile ... unused` local"),
        ("identity", r"\^\s*0\b", "identity `^ 0`"),
        ("identity", r"\b\w+\s*\*\s*1\b", "identity `* 1`"),
        ("computed-goto", r"\bgoto\s*\*", "computed goto / label table"),
        ("label-table", r"(?:=|,|\()\s*&&\s*[A-Za-z_]\w*", "label address table"),
        ("line-directive", r"^\s*#\s*line\b", "`#line` steering"),
    )
    for rule, pattern, message in rules:
        for m in re.finditer(pattern, code, re.MULTILINE):
            findings.append(Finding(path, line_of(code, m.start()), rule, message))

    return findings


def changed_sources(base: str) -> list[Path]:
    out = subprocess.run(["git", "-C", str(ROOT), "diff", "--name-only", base, "--", "src/matched"],
                         capture_output=True, text=True)
    if out.returncode != 0:
        raise SystemExit(f"FAIL: cannot diff against {base}: {out.stderr.strip()}")
    files = [ROOT / p for p in out.stdout.split() if p.endswith(".c")]
    # Untracked new sources matter too: a contributor adds a file before committing it.
    # 未跟踪的新源也要检查：贡献者常常先加文件再提交。
    status = subprocess.run(["git", "-C", str(ROOT), "status", "--porcelain", "--", "src/matched"],
                            capture_output=True, text=True)
    for ln in status.stdout.splitlines():
        if ln.startswith("?? ") and ln[3:].endswith(".c"):
            files.append(ROOT / ln[3:])
    return sorted(set(files), key=lambda p: str(p))


def main() -> int:
    ap = argparse.ArgumentParser(description="Check src/matched for source-shape rules.")
    mode = ap.add_mutually_exclusive_group(required=True)
    mode.add_argument("--check", action="store_true", help="scan every src/matched/*.c")
    mode.add_argument("--pr", metavar="BASE", help="scan only sources changed against BASE")
    args = ap.parse_args()

    if args.check:
        files = sorted(MATCHED.glob("*.c"))
    else:
        files = changed_sources(args.pr)

    findings: list[Finding] = []
    for path in files:
        if path.is_file():
            findings.extend(scan_source(path))

    for f in findings:
        print(f)
    if findings:
        print(f"\n{len(findings)} source-rule violation(s) in {len({f.path for f in findings})} file(s)")
        return 1
    print(f"source rules: {len(files)} file(s) OK")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
