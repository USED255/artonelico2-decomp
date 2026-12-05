/* match-6000-nt53: game -O2, genuine C s128 (V4SI) lq/sq copy. offset src/dst copy with a zero-store in the jr delay slot (end-nop omitted to let gcc fill the slot).
 * Register pins + volatile("") barriers order the address/shift materialisation
 * before the copy; the delay slot is filled by gcc without end-nop where the
 * trailing store/branch needs it. objdiff 100.00000%, defined, section-clean,
 * relocs match. Verified by re-score from this landed path. */
typedef int s128 __attribute__((mode(V4SI)));
void func_0013b850(char *p){
 /* CONSTRAINT: d holds a local value consumed by this function; retail keeps it in $$14. Without the binding objdiff is 0.0%. No call crosses it. */
 register s128 *d asm("$14"); register s128 *s asm("$15"); register s128 v asm("$6");
 d=(s128*)(p+0x10); s=(s128*)(p+0x60);
 __asm__ volatile("" : "+r"(d), "+r"(s));
 v=*s; *d=v;
 *(int*)(p+4)=0;
}
