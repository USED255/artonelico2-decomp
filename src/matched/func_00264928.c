typedef int s128 __attribute__((mode(V4SI)));
extern void *func_00264894(void);

void func_00264928(int a, int b, char *p)
{
    register s128 *dst asm("t7");
    register s128 val asm("t0");
    void *r = func_00264894();
    if (r) {
        dst = (s128 *)((char *)r + 0x20);
        __asm__ volatile("" : "+r"(dst));
        val = *(s128 *)p;
        *dst = val;
    }
}
