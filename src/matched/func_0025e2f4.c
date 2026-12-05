/* Manual match (match-6000-f): 100% objdiff and section-clean; game ee-gcc3.2 default flags.
 * Pointer-arg field lookup, table index, call, then two global stores. */
extern char D_007F7680[], D_00AF0850[];
extern void func_001357f4(int);
void func_0025e2f4(void *arg) {
    /* CONSTRAINT: step holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 77.2%. No call crosses it. */
    register int step asm("t7") = 12;
    int v = *(int *)((char *)arg + 0xE40);
    char *base = D_007F7680 + v * step;
    func_001357f4(*(short *)(base + 4));
    int *g = (int *)D_00AF0850;
    g[4] = 4;
    g[3] = 0;
}
