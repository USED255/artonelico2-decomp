typedef int s128 __attribute__((mode(V4SI)));
extern void func_001ed590(void *);

void func_001ed850(void *a)
{
    /* CONSTRAINT: src holds a+0x880, produced after the call and consumed by the 16-byte
       load; retail keeps it in $t7. val holds the loaded 128-bit value, produced by that
       load and consumed by the store to a; retail keeps it in $a2. No call crosses either
       pin. Without the pins and barrier, objdiff is 91.1%; plain C assigns other registers. */
    register s128 *src asm("t7");
    /* CONSTRAINT: val is the second pinned value described above. */
    register s128 val asm("a2");
    func_001ed590((char *)a + 0x870);
    src = (s128 *)((char *)a + 0x880);
    __asm__ volatile("" : "+r"(src));
    val = *src;
    *(s128 *)a = val;
}
