/* match-6000-nt3: near-twin func_00304cf8; callee + register pins, offsets 0x48/0x4C.
 * game (ee-gcc 3.2) -Os; objdiff 100% / section-clean / relocs match. */
typedef unsigned int u32;
extern void *func_002e27b0(void);
void func_002e9a08(void) {
    void *p = func_002e27b0();
    /* CONSTRAINT: a0 holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 98.8%. No call crosses it. */
    register int a0 asm("a0") = *(int *)((char *)p + 0x4C);
    /* CONSTRAINT: v1 holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 98.8%. No call crosses it. */
    register u32 v1 asm("v1") = *(u32 *)((char *)p + 0x48);
    if (v1) ((void (*)(int))v1)(a0);
}
