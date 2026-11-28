/* match-6000-nt32: byte clamp sibling of func_00247eb4 (unsigned bound, off 6, +0x230); game -Os. */
extern char D_00C082A8[];
void func_00247f84(int a, int b)
{
    char *p;
    int x;
    if ((unsigned)a >= 0x15A) return;
    p = (char *)((int)D_00C082A8 + a) + 0x230;
    x = *(signed char *)(p + 6) + b;
    if (x >= 0x80) x = 0x7F;
    *(signed char *)(p + 6) = x;
}
