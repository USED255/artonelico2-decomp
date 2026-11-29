/* match-6000-nt50: cri -O2 -G0, guard + goto-done global field store. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
extern int func_00312820(void *);
extern int func_0030fe60(int, int);
extern int D_00A30DA0[];
int func_0030fd10(void *p, int c, int b)
{
    int *dst;
    if (!p) { dst = D_00A30DA0; goto done; }
    if (func_00312820(p)) return func_0030fe60(0, 0xFF030203);
    dst = (int *)((char *)p + 0x25C);
done:
    dst[0] = c;
    dst[1] = b;
    return 0;
}
