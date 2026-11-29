/* match-6000-nt52: game -O2, genuine C s128 (V4SI) lq/sq copy. Register pin +
 * volatile("") barrier orders the address materialisation / shift before the
 * copy; an end-of-body volatile("nop") holds the sq before jr ra. objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
extern char D_007D4530[];
void func_001f84a8(s128 *dst){
 register s128 *base asm("$15");
 register s128 val asm("$8");
 base = (s128 *)D_007D4530;
 __asm__ volatile("" : "+r"(base));
 val = *base;
 *dst = val;
 __asm__ volatile("nop");
}
