/* match-6000-nt3: near-twin func_002e6a18; exact twin; literal substitution.
 * game (ee-gcc 3.2) -Os; objdiff 100% / section-clean / relocs match. */
typedef unsigned int u32;
void func_002e6ac8(void *arg0) {
    /* CONSTRAINT: v0 holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 96.7%. No call crosses it. */
    register u32 v0 asm("v0");
    v0 = *(u32 *)((char *)arg0 + 0x3F0);
    if (v0 == 0x0) return;
    /* CONSTRAINT: a0 holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 96.7%. No call crosses it. */
    register u32 a0 asm("a0") = v0;
    /* CONSTRAINT: vt holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 96.7%. No call crosses it. */
    register u32 vt asm("v0") = *(u32 *)v0;
    /* CONSTRAINT: u32 holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 96.7%. No call crosses it. */
    register void (*func)(u32) asm("v1") = *(void (**)(u32))(vt + 0x14);
    if (v0) func(a0); else func(a0);
}
