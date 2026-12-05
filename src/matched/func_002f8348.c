/* match-6000-nt15: near twin func_002f3dc8 (0.757); register pins swap temporaries v1/v0. */
extern void eekernel_74(int, int);
extern void eekernel_72(int);
struct S { char a[0x14]; int f14; char b[0x28]; int f40; char c[4]; long long f48; };
void func_002f8348(void *p, int b)
{
    struct S *s = (struct S *)p;
    /* CONSTRAINT: t holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 98.0%. No call crosses it. */
    register int t asm("v1");
    /* CONSTRAINT: u holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 98.0%. No call crosses it. */
    register long long u asm("v0");
    eekernel_74(s->f40, b);
    t = s->f14;
    u = s->f48;
    s->f14 = t + b;
    s->f48 = (long long)b + u;
    eekernel_72(s->f40);
}
