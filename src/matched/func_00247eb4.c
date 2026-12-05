/* match-6000-nt32: byte clamp clone of func_00247f10 (no stride, off 0xC, +0x1D0); game -Os. */
extern char D_00C082A8[];
void func_00247eb4(int a, int b)
{
    char *p;
    int x;
    if (a == -1) return;
    p = (char *)((int)D_00C082A8 + a) + 0x1D0;
    x = *(signed char *)(p + 0xC) + b;
    if (x >= 0x80) x = 0x7F;
    *(signed char *)(p + 0xC) = x;
}
