/* manual-match batch R — objdiff 100%, section-clean (CRI, -G0). */
extern int D_0083BAB4;
extern volatile int D_0083BAB0[];
extern void func_00334340(void);
void func_0033dc80(void) {
    int *p = &D_0083BAB4;
    D_0083BAB0[0];
    if (*p == 0) func_00334340();
    *p = *p + 1;
}
