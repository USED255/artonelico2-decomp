/* match-6000-nt50: game -Os, do-while + outer-guard family twin of func_0013d850. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
/* nt50: do-while/outer-guard family twin of func_0013d850 (game -Os). */
typedef unsigned short u16;
struct S { char pad[0x10]; int x; char rest[0x2C]; };
extern int D_009E3CC0;
extern int D_00585544;
extern int func_002ca228(int, void *, struct S *);
extern int func_0013cb38(void);
int func_0013db50(void *a)
{
    struct S s;
    int i, r;
    for (i = 0; i < 10; i++) {
        do {
            r = func_002ca228(D_009E3CC0, a, &s);
            D_00585544 = r;
        } while ((u16)r != 0);
        if (func_0013cb38() >= 0) break;
        if ((u16)D_00585544 != 0x2F) break;
    }
    { int v = D_00585544; u16 x = (u16)v; if (x == 0) return s.x; return v; }
}
