/* match-6000-nt29: volatile dead read + v1 pin; cri -Os -G0 -fno-schedule-insns. */
extern volatile int D_0082B9D0;
extern char D_0082B9E8[];
extern int func_00335f10(int);
char *func_00334610(void) {
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 82.9%. No call crosses it. */
    register int v asm("v1") = D_0082B9D0;
    (void)v;
    func_00335f10(0);
    return D_0082B9E8;
}
