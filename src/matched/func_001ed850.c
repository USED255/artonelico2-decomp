typedef int s128 __attribute__((mode(V4SI)));
extern void func_001ed590(void *);

void func_001ed850(void *a)
{
    /* CONSTRAINT: src holds a local address consumed by this function; retail keeps it in $t7. No call crosses it. */
    register s128 *src asm("t7");
    /* CONSTRAINT: val holds a local value consumed by this function; retail keeps it in $a2. No call crosses it. */
    register s128 val asm("a2");
    func_001ed590((char *)a + 0x870);
    src = (s128 *)((char *)a + 0x880);
    __asm__ volatile("" : "+r"(src));
    val = *src;
    *(s128 *)a = val;
}
