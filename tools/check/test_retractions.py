#!/usr/bin/env python3
"""Tests for the recorded-retraction accounting in check_public_repo.py.

A deliberate withdrawal (a whole-function asm listing removed from the C metric)
is not a regression when the baseline records it; an unrecorded drop still is.

Usage: python3 tools/check/test_retractions.py

check_public_repo.py 撤回记账的测试：基线**记录**过的主动撤回不算回退；没记录的下滑仍算。
"""
from __future__ import annotations

import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools" / "check"))
import check_public_repo as C  # noqa: E402

fails: list[str] = []


def check(name: str, cond: bool, detail: str = "") -> None:
    print(f"  {'ok  ' if cond else 'FAIL'} {name}{'' if cond else '  — ' + detail}")
    if not cond:
        fails.append(name)


BASE_UNITS = {"matched_functions": 4800, "total_functions": 10923,
              "matched_code": 268372, "total_code": 2276780}
RETRACTED = {"matched_functions": 4798, "total_functions": 10923,
             "matched_code": 267900, "total_code": 2276780,
             "matched_functions_percent": round(100.0 * 4798 / 10923, 4),
             "matched_code_percent": round(100.0 * 267900 / 2276780, 4)}
DOC = {"retractions": {"symbols": ["a", "b"], "functions": 2, "code": 472, "reason": "test"}}

# apply_retractions subtracts the recorded counts and recomputes percentages.
adjusted = C.apply_retractions(BASE_UNITS, DOC)
check("subtract functions", adjusted["matched_functions"] == 4798, str(adjusted))
check("subtract code", adjusted["matched_code"] == 267900, str(adjusted))
check("recompute function percent", adjusted["matched_functions_percent"] == RETRACTED["matched_functions_percent"],
      str(adjusted["matched_functions_percent"]))
check("recompute code percent", adjusted["matched_code_percent"] == RETRACTED["matched_code_percent"],
      str(adjusted["matched_code_percent"]))

# Without a record the comparison still regresses.
problems, _ = C.regression_hits(BASE_UNITS, RETRACTED)
check("unrecorded drop fails", bool(problems), str(problems))
# With the record it passes.
problems, _ = C.regression_hits(C.apply_retractions(BASE_UNITS, DOC), RETRACTED)
check("recorded drop passes", not problems, str(problems))
# A worse drop than the record still fails.
worse = dict(RETRACTED, matched_code=267000)
problems, _ = C.regression_hits(C.apply_retractions(BASE_UNITS, DOC), worse)
check("drop beyond the record fails", bool(problems), str(problems))

# The retraction record must be coherent, and the symbol must really leave C.
report_ok = {"units": [{"name": "a", "metadata": {"progress_categories": ["asm"]}}]}
report_bad = {"units": [{"name": "a", "metadata": {"progress_categories": ["c"]}}]}
check("coherent record passes", not C.validate_retractions(DOC, report_ok))
check("symbol still in c fails", bool(C.validate_retractions(DOC, report_bad)))
check("empty reason fails",
      bool(C.validate_retractions({"retractions": {"symbols": ["a"], "functions": 1, "code": 4, "reason": ""}},
                                  report_ok)))

print(f"\nretractions: {len(fails)} failed")
raise SystemExit(1 if fails else 0)
