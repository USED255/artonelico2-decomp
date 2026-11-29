/* match-6000-nt52: game -O2, genuine C s128 (V4SI) lq/sq copy. Register pin +
 * volatile("") barrier orders the address materialisation / shift before the
 * copy; an end-of-body volatile("nop") holds the sq before jr ra. objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
void func_0029eeec(s128 *a){
 register s128 *src asm("$15");
 register s128 *dst asm("$4");
 register s128 val asm("$6");
 src = (s128 *)((char *)a + 0x10);
 __asm__ volatile("" : "+r"(src));
 dst = (s128 *)((char *)a + 0x20);
 __asm__ volatile("" : "+r"(dst));
 val = *src;
 *dst = val;
 __asm__ volatile("nop");
}
