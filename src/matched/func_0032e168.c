/* Manual match (match-6000-q): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags. Guard on the result of func_0033efc0(&D_0082960C); the argument
 * pointer p survives the first jal in s0, the global address in s1, and the
 * guarded path clears the global after the second call. */
extern int D_0082960C[];
extern int func_0033efc0(int *);
extern void func_0032e1b8(void *);

void func_0032e168(void *p)
{
    if (func_0033efc0(D_0082960C) != 0) {
        func_0032e1b8(p);
        D_0082960C[0] = 0;
    }
}
