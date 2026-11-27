/* manual-match batch Z — objdiff 100%, section-clean (game ee-gcc 3.2, default flags). */
/* func_00360da0 分配 + 早退写三字 + LibcString_8 清零；返回 64 位指针. */
extern int func_00360da0();
extern int LibcString_8();

long func_0035f438(unsigned long long p, int n) {
    int sz = n * 88;
    void *q = func_00360da0(p, sz + 12);
    if (!q) return 0;
    *(int *)((char *)q + 4) = n;
    *(int *)q = 0;
    *(int *)((char *)q + 8) = (int)(q + 12);
    LibcString_8(q + 12, 0, sz);
    return (long)q;
}
