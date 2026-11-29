/* match-6000-nt50: cri -O2 -G0, guard + goto-done global-array field select. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
/* nt50: goto-done guard + global array select (func_002efd88 family). */
extern int func_00312820(void *);
extern int func_0030fe60(int, int);
extern int D_00A30DC0[];
int func_00312768(void *p, int idx, int *out)
{
    int *src;
    if (!p) { src = D_00A30DC0; goto done; }
    if (func_00312820(p)) return func_0030fe60(0, 0xFF030210);
    src = (int *)((char *)p + 0x190);
done:
    *out = src[idx];
    return 0;
}
