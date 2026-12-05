/* match-6000-nt15: near twin func_0019cfc0 (0.762); guard + sb/sh/sh at offsets 1/4/6. */
extern void *func_001ded94(int, int, int);
void func_001dee48(int a, int b, int c, int d)
{
    char *p = (char *)func_001ded94(a, b, c);
    if (!p) return;
    *(char *)(p + 1) = (char)d;
    *(short *)(p + 4) = (short)b;
    *(short *)(p + 6) = (short)c;
}
