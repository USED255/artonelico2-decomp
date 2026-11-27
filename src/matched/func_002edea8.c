/* Manual match (match-6000-o): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags.
 * Round R748: two-flag check.  The two `return 1` sites must be written as an
 * explicit `goto one` / `goto zero` diamond, otherwise GCC cross-jumps the
 * returns into a boolean `sltu` chain.  Twin of func_002edef0. */
extern int func_002fd698(int, int);

int func_002edea8(int a)
{
    if (func_002fd698(a, 0x31) != 0) goto one;
    if (func_002fd698(a, 0x38) == 0) goto zero;
one:
    return 1;
zero:
    return 0;
}
