/* manual-match batch W — objdiff 100%, section-clean (game ee-gcc 3.2, -O1). */
/* bltz split: call func_0017ce10 or store halfword via two-step +0x1DEF0 pointer. */
extern void func_0017ce10(int, int);

void func_001f3238(int a, int b, int c)
{
    if (c >= 0)
        func_0017ce10(a + b * 0x7C0 + 0x1D740, c);
    else
    {
        char *p = b * 0x7C0 + a;
        p += 0x1DEF0;
        *(short *)(p + 4) = c;
    }
}