/* match-6000-nt53: game -O2, genuine C s128 (V4SI) lq/sq copy. offset-src s128 copy followed by a float field copy; a pinned float pointer forces the lui/addiu before the store, with no end-nop so the swc1 fills the delay slot.
 * Register pins + volatile("") barriers order the address materialisation
 * before the copy; the delay slot is filled by gcc without end-nop where the
 * trailing store/branch needs it. objdiff 100.00000%, defined, section-clean,
 * relocs match. Verified by re-score from this landed path. */
typedef int s128 __attribute__((mode(V4SI)));
extern float D_0096F1DC;
void func_001f83cc(char *dst, char *src){
 register s128 v asm("$8"); register s128 *s asm("$5");
 register float *fp asm("$15");
 s=(s128*)(src+0xB50); __asm__ volatile("" : "+r"(s));
 v=*s; *(s128*)dst=v;
 __asm__ volatile("");
 fp=&D_0096F1DC; __asm__ volatile("" : "+r"(fp));
 *(float*)dst=*fp;
}
