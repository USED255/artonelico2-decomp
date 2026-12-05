/* Manual match (match-6000-k): 100% objdiff and section-clean; CRI ee-gcc 2.96
 * (default flags).
 * Round R749: guarded record field arithmetic (x*100 + y compiled as a shift/add
 * chain).  Both the guard and the multiplicand are pinned to v1
 * (`register int g/x asm("v1")`) with non-overlapping lifetimes; the accumulator
 * then naturally stays in v0, giving the target's v1/v0 split and no trailing
 * register copy after jr ra. */
int func_002efa48(void *p)
{
    int *q = (int *)((char *)p + 0x78);
    /* CONSTRAINT: g holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 89.3%. No call crosses it. */
    register int g asm("v1");
    /* CONSTRAINT: x holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 89.3%. No call crosses it. */
    register int x asm("v1");
    int v = 0;
    g = q[0];
    if (g != 0) { x = q[1]; v = x * 100 + q[2]; }
    return v;
}
