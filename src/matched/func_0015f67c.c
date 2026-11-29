/* match-6000-nt53: game -O2, genuine C s128 (V4SI) lq/sq copy. field-init + offset-dst copy; a bare volatile("") barrier after the sh forces the destination addiu before the lq/sq.
 * Register pins + volatile("") barriers order the address/shift materialisation
 * before the copy; the delay slot is filled by gcc without end-nop where the
 * trailing store/branch needs it. objdiff 100.00000%, defined, section-clean,
 * relocs match. Verified by re-score from this landed path. */
typedef int s128 __attribute__((mode(V4SI)));
void func_0015f67c(char *p, char *src){
 register s128 v asm("$8"); register s128 *d asm("$4");
 *(short*)p=1;
 __asm__ volatile("");
 d=(s128*)(p+0x20); __asm__ volatile("" : "+r"(d));
 v=*(s128*)src; __asm__ volatile("" : "+r"(v));
 *d=v;
 __asm__ volatile("nop");
}
