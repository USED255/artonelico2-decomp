/* match-6000-nt51: game -Os, two-phase do-while + outer-ten-times guard family
 * (twin of func_0013d188, 4-arg variant).  Inner result pin + volatile("")
 * barriers hold the store before the andi/branch.  Genuine C; objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef unsigned short u16;
extern int D_009E3CC0;
extern int D_00585544;
extern int func_002ca858(int, void *);
extern int func_002ca618(int, void *, void *, void *, void *);
extern int func_0013cb38(void);
int func_0013d2a4(void *a, void *b, void *c, void *d)
{
    register int r asm("$2");
    int i, v;
    for (i = 0; i < 10; i++) {
        do { r = func_002ca858(D_009E3CC0, a); D_00585544 = r; __asm__ volatile(""); } while ((u16)r != 0);
        if (func_0013cb38() >= 0) break;
        if ((u16)D_00585544 != 0x2F) break;
    }
    v = D_00585544;
    if ((u16)v == 0 || (u16)v == 0x11) {
        for (i = 0; i < 10; i++) {
            do { r = func_002ca618(D_009E3CC0, a, b, d, c); D_00585544 = r; __asm__ volatile(""); } while ((u16)r != 0);
            if (func_0013cb38() >= 0) break;
            if ((u16)D_00585544 != 0x2F) break;
        }
        v = D_00585544;
    }
    return v;
}
