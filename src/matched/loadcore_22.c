/* match-6000-nt7: near twin func_0028fc0c; game default; register v0 pin for absolute-address return; objdiff 100% / section-clean / relocs match. */
extern int *func_002dd618(void);
extern int D_009E3770;
int *loadcore_22(void) {
    /* CONSTRAINT: g holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 99.1%. No call crosses it. */
    register int *g asm("v0");
    int *p = func_002dd618();
    if (p == 0) { g = &D_009E3770; return g; }
    return *(int **)((char *)p + 0x20);
}
