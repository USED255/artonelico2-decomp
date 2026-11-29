/* match-6000-nt50: game -Os, do-while + outer ten-times guard family (twin of func_0013d7a8). Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
/* nt50: do-while/outer-guard family twin of func_0013d850 (game -Os). */
typedef unsigned short u16;
extern int D_009E3CC0;
extern int D_00585544;
extern int func_002ca4f8(int, void *, void *, void *, void *);
extern int func_0013cb38(void);
int func_0013d8d8(void *a, void *b, void *c, void *d)
{
    int i, r;
    for (i = 0; i < 10; i++) {
        do {
            r = func_002ca4f8(D_009E3CC0, a, b, 0, c);
            D_00585544 = r;
        } while ((u16)r != 0);
        if (func_0013cb38() >= 0) break;
        if ((u16)D_00585544 != 0x2F) break;
    }
    return D_00585544;
}
