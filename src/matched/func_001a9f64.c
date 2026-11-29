/* match-6000-nt52: game -O2, genuine C s128 (V4SI) lq/sq copy. Register pin +
 * volatile("") barrier orders the address materialisation / shift before the
 * copy; an end-of-body volatile("nop") holds the sq before jr ra. objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
void func_001a9f64(s128 *src, s128 *dst){
 register s128 val asm("$8");
 val = *src;
 *dst = val;
 __asm__ volatile("nop");
}
