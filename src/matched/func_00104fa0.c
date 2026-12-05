/* Manual match (match-6000-h): 100% objdiff and section-clean; game ee-gcc3.2 default flags.
 * Twin of func_00104f40 with callee func_00104e5c; same pinned ternary and
 * D_00A38A60 word update, differing only in the called function. */
extern void func_00104e5c(int);
extern int D_00A38A60[];
int func_00104fa0(int a) {
    /* CONSTRAINT: t holds a local value consumed by this function; retail keeps it in $$15. Without the binding objdiff is 79.4%. No call crosses it. */
    register int t asm("$15");
    /* CONSTRAINT: u holds a local value consumed by this function; retail keeps it in $$13. Without the binding objdiff is 79.4%. No call crosses it. */
    register int u asm("$13");
    t = a + 0x7FF;
    u = a + 0xFFE;
    if (t < 0) t = u;
    int idx = t >> 11;
    func_00104e5c(idx);
    int *p = D_00A38A60;
    p[5] -= idx;
    int v = p[4] + p[5];
    return p[1] + (v << 11);
}
