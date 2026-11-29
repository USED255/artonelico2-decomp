/* match-6000-nt51: game -Os, two-phase guard + do-while + outer-ten-times
 * guard family (sibling of func_0013d0b4, 1-arg variant).  Register pins
 * hold the cbe4 arg order, the loop store schedule and the pre-check load.
 * Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
typedef unsigned short u16;
extern int D_009E3CC0;
extern int D_00585544;
extern void func_0013cbe4(int *, int *, int *, int *);
extern int func_002ca008(int);
extern int func_0013cb38(void);
int func_0013cfec(int a)
{
    register int r asm("$2");
    register int x0 asm("$14");
    int local[4], i;
    if (a == 1) { int *a0 = &local[0]; __asm__ volatile("" : "+r"(a0)); func_0013cbe4(a0, &local[1], &local[2], &local[3]); }
    if (a) {
        if ((u16)D_00585544 != 0x2F) return 1;
        x0 = local[0];
        if (local[3] != 0) return 1;
        if (x0 != 2) return 1;
    }
    for (i = 0; i < 10; i++) {
        do { r = func_002ca008(D_009E3CC0); D_00585544 = r; __asm__ volatile(""); } while ((u16)r != 0);
        if (func_0013cb38() >= 0) break;
        if ((u16)D_00585544 != 0x2F) break;
    }
    return D_00585544;
}
