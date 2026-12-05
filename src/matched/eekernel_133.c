/* Manual match (match-6000-k): 100% objdiff and section-clean; CRI ee-gcc 2.96
 * -Os -G0 -fno-optimize-sibling-calls.
 * Round R748: global guard choosing between two DMA calls.  The first two
 * parameters are forwarded untouched (so no a0/a1 setup appears), the third is
 * the constant 1 in a2; -fno-optimize-sibling-calls turns both calls into jal,
 * -G0 restores the absolute lui/lw addressing, and the loaded global is pinned
 * to v1 so the beqz reads v1 rather than v0. */
extern int D_00811B70;
extern void func_002be608(int, int, int);
extern void isceSifSetDma(void);

void eekernel_133(int a, int b)
{
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 99.3%. No call crosses it. */
    register int v asm("v1");
    v = D_00811B70;
    if (v != 0) { func_002be608(a, b, 1); return; }
    isceSifSetDma();
}
