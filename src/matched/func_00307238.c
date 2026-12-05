/* func_00307238 : guard the two inputs (p != 0, n >= 0), call func_00307080,
 * reject return values below 2 as unsigned, and otherwise report whether
 * LibcString_18(p+0x16, D_009D1550, 1) returned non-zero.  CRI ee-gcc 2.96
 * with -Os reproduces the multi-guard chain and the tail predicate exactly. */
extern int func_00307080(char *, int);
extern char D_009D1550[];
extern int LibcString_18(void *, void *, int);
int func_00307238(char *p, int n)
{
    if (p == 0 || n < 0) return 0;
    if ((unsigned int)func_00307080(p, n) < 2) return 0;
    return 0u < (unsigned int)LibcString_18(p + 0x16, D_009D1550, 1);
}
