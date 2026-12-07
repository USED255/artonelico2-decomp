typedef int s128 __attribute__((mode(V4SI)));

extern int func_001840d4(int, int);

void func_00184f10(void *a, void *dst)
{
    void *r = func_001840d4(*(short *)((char *)a + 0xFAE),
                             *(short *)((char *)a + 0xFAC));
    /* asm-allow: COP2 sqc2 (VU0 store of vf0). */
    __asm__ volatile("sqc2 $vf0, 0(%0)" : : "r"(dst));
    if (r == 0) {
        return;
    }
    /* CONSTRAINT: p holds r+0x10, produced after the call and consumed by the 16-byte load;
       retail keeps it in $t7. val holds the loaded 128-bit value, produced by that load and
       consumed by the store to dst; retail keeps it in $t0. No call crosses either pin.
       Without the pins and their barrier, objdiff is 91.5%; plain C assigns other registers. */
    register void *p asm("t7");
    /* CONSTRAINT: val is the second pinned value described above. */
    register s128 val asm("t0");
    p = (char *)r + 0x10;
    __asm__ volatile("" : "+r"(p));
    val = *(s128 *)p;
    *(s128 *)dst = val;
}
