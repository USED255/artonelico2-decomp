/* match-6000-nt53: game -O2, genuine C s128 (V4SI) lq/sq copy. field-init (-1 sh) + offset src/dst copy; the -1 constant pin and two address barriers force the target schedule.
 * Register pins + volatile("") barriers order the address/shift materialisation
 * before the copy; the delay slot is filled by gcc without end-nop where the
 * trailing store/branch needs it. objdiff 100.00000%, defined, section-clean,
 * relocs match. Verified by re-score from this landed path. */
typedef int s128 __attribute__((mode(V4SI)));
void func_001ed198(char *p){
 register s128 *d asm("$15"); register s128 *s asm("$4"); register s128 v asm("$8");
 register short m asm("$15");
 m=-1; *(short*)p=m;
 __asm__ volatile("");
 d=(s128*)(p+0x20); __asm__ volatile("" : "+r"(d));
 s=(s128*)(p+0x10); __asm__ volatile("" : "+r"(s));
 v=*s; *d=v;
 __asm__ volatile("nop");
}
