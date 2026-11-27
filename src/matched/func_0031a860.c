/* Manual match (match-6000-s2): 100% objdiff and section-clean; CRI ee-gcc 2.96, default flags.
 * Twin of the matched func_0031a7b8: the record at p+0x48 feeds a 5-arg call. The fourth
 * argument is f14 + (f20 << 1) and the fifth is that value + (f1C << 1) -- the aggregate
 * expression must be hoisted into a local `v` so GCC keeps f14+f20<<1 in a3 and the final
 * sum in t0 (the fifth argument register used by this ABI). p+8 survives in s0. */
extern int func_0032c180(void *, int, int, int, int);
extern void func_0032c1b0(void *);

struct B { int f0; char pad[0x10]; int f14; char pad2[4]; int f1C; int f20; };

void func_0031a860(char *p, int x)
{
    struct B *q = (struct B *)(p + 0x48);
    void *t = *(void **)(p + 8);
    int v = q->f14 + (q->f20 << 1);
    func_0032c180(t, q->f0, x, v, v + (q->f1C << 1));
    func_0032c1b0(t);
}
