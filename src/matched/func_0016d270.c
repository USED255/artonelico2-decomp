/* match-6000-nt16: near twin func_0016a470 (0.783); exact t7/a1/a2 ordering. */
typedef int u128 __attribute__((mode(V4SI)));
extern int D_00BB8018[];
extern void func_0016c8b8(unsigned long long);
void func_0016d270(unsigned long long p, int idx, void *src)
{
    /* CONSTRAINT: r holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 90.4%. No call crosses it. */
    register int *r asm("t7");
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $a2. Without the binding objdiff is 90.4%. No call crosses it. */
    register u128 v asm("a2");
    /* CONSTRAINT: dst holds a local value consumed by this function; retail keeps it in $a1. Without the binding objdiff is 90.4%. No call crosses it. */
    register void *dst asm("a1");
    int *addr;
    r = D_00BB8018;
    __asm__ volatile("" : "+r"(r));
    addr = (int *)(idx * 4 + (int)r);
    r = (int *)src;
    __asm__ volatile("" : "+r"(r));
    dst = *(void **)addr;
    __asm__ volatile("" : "+r"(dst));
    v = *(u128 *)r;
    *(volatile u128 *)dst = v;
    __asm__ volatile("" : : "r"(v), "r"(dst));
    func_0016c8b8(p);
}
