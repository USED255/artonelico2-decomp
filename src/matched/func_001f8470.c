/* match-6000-nt52: game -O2, genuine C s128 (V4SI) lq/sq copy. Register pin +
 * volatile("") barrier orders the address materialisation / shift before the
 * copy; an end-of-body volatile("nop") holds the sq before jr ra. objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
extern char D_007D4510[];
void func_001f8470(char *dst, int idx){
 int sh = idx << 4;
 __asm__ volatile("" : "+r"(sh));
 register s128 val asm("$8");
 val = *(s128 *)((char *)D_007D4510 + sh);
 *(s128 *)dst = val;
 __asm__ volatile("nop");
}
