/* Manual match (match-6000-p): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -Os.
 * Sibling of func_00272c24.  do-while match loop (no loop-top re-check);
 * `if (y == x)` keeps xor dest in t7 for movz; i is initialized before the
 * count copy so GCC emits daddu t4,zero,zero before daddu t3,t6,zero. */
int func_00272c6c(char *a, int b)
{
    int r;
    int i;
    int n;
    char *q;
    i = 0;
    n = *(signed char *)(a + 0x4F5);
    if (n <= 0) return -1;
    r = -1;
    q = a + 0x4ED;
    do {
        int x = *(signed char *)q;
        int y = *(signed char *)(b * 0x18 + (int)a + 0x1C);
        if (y == x) r = i;
        i++;
        q++;
    } while (i < n);
    return r;
}
