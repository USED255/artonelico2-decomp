/* Manual match (match-6000-l): 100% objdiff and section-clean; CRI ee-gcc 2.96 -O1.
 * Round R762: func_002bcce8 twin (decrement, tail field at +0x8).  Same register
 * pins q=a1, b=v0, d=a0, end=v1 and base-first `end = (int)q + a`. */
struct S { int a, b, c, d; };
void func_002bcd28(struct S *p)
{
    register struct S *q asm("a1");
    register int b asm("v0");
    register int d asm("a0");
    register int a asm("v1");
    q = p;
    b = q->b;
    d = q->c;
    a = q->a;
    b = b - 1;
    d = d + 1;
    q->b = b;
    a = a + 0x10;
    a = (int)q + a;
    q->c = d;
    if (d == a) q->c = (int)q + 0x10;
}
