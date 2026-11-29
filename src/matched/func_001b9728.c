/* match-6000-nt52: game -O2, genuine C s128 (V4SI) lq/sq copy. Register pin +
 * volatile("") barrier orders the address materialisation / shift before the
 * copy; an end-of-body volatile("nop") holds the sq before jr ra. objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
void func_001b9728(s128 *dst, s128 *src){
 register s128 val asm("$8");
 dst = (s128 *)((char *)dst + 0x70);
 __asm__ volatile("" : "+r"(dst));
 val = *src;
 *dst = val;
 __asm__ volatile("nop");
}
