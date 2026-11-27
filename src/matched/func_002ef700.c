/* func_002ef700 : scan b..c (inclusive) while calling func_00301ad0(a, b&0xFF,
 * &x); return b as soon as the call succeeds and x is nonzero, otherwise return
 * 0.  The `slt c,b` entry guard and the increment/slt loop are reproduced
 * exactly by ee-gcc 2.96 (CRI) with default flags; objdiff 100% and the object
 * has no non-.text allocatable section. */
extern int func_00301ad0(int, int, int *);

int func_002ef700(int a, int b, int c)
{
    int x;
    for (; c >= b; b++) {
        if (func_00301ad0(a, b & 0xFF, &x) && x != 0) return b;
    }
    return 0;
}
