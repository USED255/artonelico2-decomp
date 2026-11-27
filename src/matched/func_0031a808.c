/* Manual match (match-6000-t): 100% objdiff and section-clean; CRI ee-gcc 2.96, default flags.
 * Twin of the matched func_0031a860: the record at p+0x48 feeds a 5-arg call. The second
 * argument is x<<1, the fourth is f14+(f20<<1), and the fifth is that aggregate plus
 * (f1C<<1); hoisting the aggregate into `v` keeps the register allocation identical.
 * p+8 survives in s0 across the call. */
extern int func_0032c150(void *, int, int, int, int);
extern void func_0032c1b0(void *);

struct B { int f0; char pad[0x10]; int f14; char pad2[4]; int f1C; int f20; };

void func_0031a808(char *p, int x)
{
    struct B *q = (struct B *)(p + 0x48);
    void *t = *(void **)(p + 8);
    int v = q->f14 + (q->f20 << 1);
    func_0032c150(t, q->f0, x << 1, v, v + (q->f1C << 1));
    func_0032c1b0(t);
}
