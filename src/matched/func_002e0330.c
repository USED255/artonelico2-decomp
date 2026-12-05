/* manual-match batch R — objdiff 100%, section-clean (CRI, default flags). */
struct S2e0330 { char pad[0x18]; int a, b; };
void func_002e0330(char *dst, struct S2e0330 *p) {
    /* CONSTRAINT: a holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 97.6%. No call crosses it. */
    register int a asm("v1") = p->a;
    /* CONSTRAINT: b holds a local value consumed by this function; retail keeps it in $a2. Without the binding objdiff is 97.6%. No call crosses it. */
    register int b asm("a2") = p->b;
    /* CONSTRAINT: r holds a local value consumed by this function; retail keeps it in $a3. Without the binding objdiff is 97.6%. No call crosses it. */
    register int *r asm("a3") = (int *)(dst + 0x4F4);
    /* CONSTRAINT: i holds a local value consumed by this function; retail keeps it in $t0. Without the binding objdiff is 97.6%. No call crosses it. */
    register int i asm("t0") = 0x1F;
    int *q = (int *)(dst + 0x460);
    *q = a;
    q[1] = b;
    a = p->a;
    q[3] = 0;
    q[2] = a;
    *(int *)(dst + 0x474) = 0;
    for (; i >= 0; i--) {
        *r = 0;
        r--;
    }
}
