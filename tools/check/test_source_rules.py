#!/usr/bin/env python3
"""Tests for tools/check/check_source_rules.py. No network, no toolchain, no build.

The fixtures pin the rules that the contribution guide states: whole-function
assembly, instruction asm outside the SDK/hardware allowlist, register bindings
without evidence, bare barriers, dead self-assignment, dummy volatiles, identity
arithmetic and computed goto / label tables. They also pin the false-positive
cases: comments and strings, `p->a = a`, syscall wrappers and COP2 markers.

Usage: python3 tools/check/test_source_rules.py

check_source_rules.py 的测试（无网络/工具链/构建）。固定贡献指南写明的规则，
同时固定误报用例：注释与字符串、`p->a = a`、syscall 包装与 COP2 标记。
"""
from __future__ import annotations

import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools" / "check"))
import check_source_rules as C  # noqa: E402

fails: list[str] = []
tmp = Path(tempfile.mkdtemp(prefix="source_rules_test_", dir=str(ROOT / ".tmp")))


def check(name: str, cond: bool, detail: str = "") -> None:
    print(f"  {'ok  ' if cond else 'FAIL'} {name}{'' if cond else '  — ' + detail}")
    if not cond:
        fails.append(name)


def rules_of(name: str, text: str) -> list[str]:
    path = tmp / name
    path.write_text(text, encoding="utf-8")
    return [f.rule for f in C.scan_source(path)]


def has(name: str, text: str, rule: str) -> None:
    got = rules_of(name, text)
    check(f"{name}: {rule}", rule in got, f"rules={got}")


def clean(name: str, text: str) -> None:
    got = rules_of(name, text)
    check(f"{name}: clean", not got, f"rules={got}")


# --- whole-function / copied listing -----------------------------------------$
has("file_scope.c", 'extern char D[];\n__asm__(".globl f\\nf:\\njr $31\\n");\n', "whole-asm")
has("jump_body.c", 'void f(void){ __asm__ volatile("addu $2,$4,$5\\njr $31\\nnop"); }\n', "whole-asm")
has("directive_body.c", 'void f(void){ __asm__ volatile(".set noreorder\\nlq $8,0($4)"); }\n', "whole-asm")

# --- instruction allowlist ---------------------------------------------------$
clean("syscall.c",
      'void f(void){ __asm__ volatile ("addiu $3, $0, 0x6"); __asm__ volatile ("syscall 0"); }\n')
clean("sync.c", 'void f(void){ __asm__ volatile ("sync"); }\n')
has("nop.c", 'void f(void){ __asm__ volatile ("nop"); }\n', "instruction-asm")
has("sltu.c", 'int f(int a,int b){ int r; asm("sltu %0,%1,%2" : "=r"(r) : "r"(a),"r"(b)); return r; }\n',
    "instruction-asm")
has("mult.c", 'void f(int a){ asm volatile("mult %0, %0, %1" : : "r"(a), "r"(0x2C) : "lo", "hi"); }\n',
    "instruction-asm")
has("cop2_unmarked.c", 'void f(void){ __asm__ volatile ("vmaxw.xyzw $vf29, $vf0, $vf0w"); }\n',
    "instruction-asm")
clean("cop2_marked.c",
      '/* asm-allow: COP2 vmaxw (VU0) */\nvoid f(void){ __asm__ volatile ("vmaxw.xyzw $vf29, $vf0, $vf0w"); }\n')

# --- register bindings / constraints ----------------------------------------$
has("pin_no_comment.c", 'void f(int x){ register int v asm("v0") = x; (void)v; }\n', "register-pin")
clean("pin_with_comment.c",
      '/* CONSTRAINT: v holds the argument; pinning v0 reproduces retail. */\n'
      'void f(int x){ register int v asm("v0") = x; (void)v; }\n')
has("pin_file_scope.c", 'register int v asm("v0");\nvoid f(void){ (void)v; }\n', "whole-asm")

# --- empty asm: operand constraint vs bare barrier ---------------------------$
clean("constraint.c", 'void f(int *p){ int v = *p; __asm__ volatile("" : "+r"(v)); *p = v; }\n')
has("barrier.c", 'void f(void){ __asm__ volatile(""); }\n', "bare-barrier")
has("clobber_only.c", 'void f(void){ __asm__ volatile("" ::: "ra"); }\n', "bare-barrier")
clean("clobber_with_operand.c",
      'void f(int *p){ __asm__ volatile("" : "+r"(p) : : "memory"); (void)p; }\n')

# --- source-shape rules -----------------------------------------------------$
has("self_assign.c", 'void f(int x){ x = x; }\n', "dead-assign")
clean("member_assign.c", 'struct S{int a;}; void f(struct S *p,int a){ p->a = a; }\n')
has("dummy_volatile.c", 'void f(void){ volatile int unused = 0; (void)unused; }\n', "dummy-volatile")
has("xor0.c", 'int f(int x){ if ((x >= 0) ^ 0) return 1; return 0; }\n', "identity")
has("mul1.c", 'int f(int x){ return (x * 1) + 1; }\n', "identity")
has("goto_star.c", 'void f(int n){ static void *t[]={&&a}; goto *t[n]; a: return; }\n', "computed-goto")
has("line.c", '#line 10 "x.c"\nint f(void){ return 1; }\n', "line-directive")

# --- comments and strings must not create findings --------------------------$
clean("comment_only.c",
      '/* x = x;  goto *p;  __asm__("nop"); */\n'
      'const char *s = "x = x; asm(\\"nop\\")";\nvoid f(int x){ (void)s; (void)x; }\n')

# --- multi-statement asm parsing stays aligned ------------------------------$
clean("binding_with_call.c",
      '/* CONSTRAINT: fn holds the loaded handler; local. */\n'
      'typedef void (*F)(int);\n'
      'void f(int x){ register F fn asm("v1") = (F)x; fn(x); }\n')

print(f"\nsource rules: {len(fails)} failed")
raise SystemExit(1 if fails else 0)
