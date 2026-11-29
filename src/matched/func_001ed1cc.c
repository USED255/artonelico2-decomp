/* match-6000-nt53: game -O2, genuine C s128 (V4SI) lq/sq copy. two-stage s128 copy (src to p+0x10, then p+0x10 to p+0x20); a volatile reload forces the second lq.
 * Register pins + volatile("") barriers order the address materialisation
 * before the copy; the delay slot is filled by gcc without end-nop where the
 * trailing store/branch needs it. objdiff 100.00000%, defined, section-clean,
 * relocs match. Verified by re-score from this landed path. */
typedef int s128 __attribute__((mode(V4SI)));
void func_001ed1cc(char *p, char *src){
 register s128 v asm("$8"); register s128 *t asm("$15"); register s128 *d asm("$4");
 t=(s128*)(p+0x10); __asm__ volatile("" : "+r"(t));
 v=*(s128*)src; *t=v;
 __asm__ volatile("");
 d=(s128*)(p+0x20); __asm__ volatile("" : "+r"(d));
 v=*(volatile s128*)t; *d=v;
 __asm__ volatile("nop");
}
