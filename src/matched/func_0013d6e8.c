/* match-6000-nt50: game -Os, do-while + outer-guard family twin of func_0013d850. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
/* nt50: do-while/outer-guard family twin of func_0013d850 (game -Os). */
typedef unsigned short u16;
extern int D_009E3CC0;
extern int D_00585544;
extern int func_002caa38(int, void *, int, void *, void *, void *);
extern int func_0013cb38(void);
int func_0013d6e8(void *a, void *b, void *c)
{
    int local = 0, i, r;
    for (i = 0; i < 10; i++) {
        do {
            r = func_002caa38(D_009E3CC0, a, 0, b, c, &local);
            D_00585544 = r;
        } while ((u16)r != 0);
        if (func_0013cb38() >= 0) break;
        if ((u16)D_00585544 != 0x2F) break;
    }
    { int v = D_00585544; u16 x = (u16)v;
      if (x == 0) return local;
      return v; }
}
