/* Manual match (match-6000-l): 100% objdiff and section-clean; CRI ee-gcc 2.96 -O1.
 * Round R761: ring-buffer head advance with wraparound.  Pins q=a1, b=v0,
 * d=a0, end=v1; `a = (int)q + a` (base-first addu) and the CRI -O1 scheduler
 * place the d store in the bne delay slot and the wrap store just after it. */
struct S { int a, b, c, d; };
void func_002bcce8(struct S *p)
{
    /* CONSTRAINT: q holds a local value consumed by this function; retail keeps it in $a1. Without the binding objdiff is 99.3%. No call crosses it. */
    register struct S *q asm("a1");
    /* CONSTRAINT: b holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 99.3%. No call crosses it. */
    register int b asm("v0");
    /* CONSTRAINT: d holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 99.3%. No call crosses it. */
    register int d asm("a0");
    /* CONSTRAINT: a holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 99.3%. No call crosses it. */
    register int a asm("v1");
    q = p;
    b = q->b;
    d = q->d;
    a = q->a;
    b = b + 1;
    d = d + 1;
    q->b = b;
    a = a + 0x10;
    a = (int)q + a;
    q->d = d;
    if (d == a) q->d = (int)q + 0x10;
}
