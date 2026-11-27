/* manual-match batch W — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* loop over 0x1e ints at D_00BC6790, call func_001b8ca4 with hoisted D_00BB71D0 pointer (sibling func_001b079c). */
extern int D_00BC6790[];
extern char D_00BB71D0[];
extern void func_001b8ca4(char *, int);

void func_001b07f0(void)
{
    char *p = D_00BB71D0;
    int i, v;
    for (i = 1; i < 0x1E; i++)
    {
        v = D_00BC6790[i];
        if (v)
            func_001b8ca4(p, v);
    }
}