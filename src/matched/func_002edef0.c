/* Manual match (match-6000-o): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags.
 * Round R749: twin of func_002edea8 (second flag 0x39 instead of 0x38).  The
 * goto diamond is required to keep the literal `li v0,1` and plain `bnez`/`beqz`. */
extern int func_002fd698(int, int);

int func_002edef0(int a)
{
    if (func_002fd698(a, 0x31) != 0) goto one;
    if (func_002fd698(a, 0x39) == 0) goto zero;
one:
    return 1;
zero:
    return 0;
}
