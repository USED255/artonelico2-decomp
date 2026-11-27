/* Manual match (match-6000-p): 100% objdiff and section-clean; game ee-gcc 3.2,
 * default flags.
 * Global context pointer at D_005962F0 stays live across both calls (s0),
 * a[0] lives across the first call (s1); the 0x960-byte local buffer produces
 * the 0x980 frame with s0/s1/ra at 0x960/0x968/0x970. */
extern char D_005962F0[];
extern void func_0015f004(char *);
extern void baseelf_88(int, char *);

void func_0015f4d4(int *a)
{
    char buf[0x960];
    char *g = D_005962F0;
    int v;
    *(char **)g = buf;
    v = a[0];
    *(int *)(g + 0x10) = 0;
    func_0015f004(g);
    baseelf_88(v, g);
}
