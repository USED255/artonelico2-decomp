typedef int s128 __attribute__((mode(V4SI)));
extern void *func_00264894(void);

void func_00264928(int a, int b, char *p)
{
    /* CONSTRAINT: dst holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 89.5%. No call crosses it. */
    register s128 *dst asm("t7");
    /* CONSTRAINT: val holds a local value consumed by this function; retail keeps it in $t0. Without the binding objdiff is 89.5%. No call crosses it. */
    register s128 val asm("t0");
    void *r = func_00264894();
    if (r) {
        dst = (s128 *)((char *)r + 0x20);
        __asm__ volatile("" : "+r"(dst));
        val = *(s128 *)p;
        *dst = val;
    }
}
