/* func_001dc1c0 : after func_001dcfbc succeeds, take the pointer held in the
 * weak .sdata global D_009DE060, call func_001dd6e0 on two shorts plus the
 * p+0x1A out-param, store the result at p+0x18, then write 0/-1 at p+0x16
 * according to the sign of the reloaded word (bgtzl shape).  game ee-gcc 3.2
 * with -Os keeps -1 in s1 across both calls and emits the likely branch. */
extern int func_001dcfbc(void);
extern int func_001dd6e0(short, short, int *);
int D_009DE060 __attribute__((section(".sdata"), weak));
void func_001dc1c0(void)
{
    char *p;
    short m;
    short a;
    if (func_001dcfbc() != 1) return;
    m = -1;
    p = (char *)D_009DE060;
    a = *(short *)(p + 2);
    if (a == m) return;
    *(short *)(p + 0x18) = func_001dd6e0(a, *(short *)(p + 0xA), (int *)(p + 0x1A));
    if (*(short *)((char *)D_009DE060 + 0x18) <= 0) *(short *)((char *)D_009DE060 + 0x16) = m;
    else *(short *)((char *)D_009DE060 + 0x16) = 0;
}
