/* match-6000-nt54: game -O2, genuine C s128 (V4SI) lq/sq family. stack s128 copy x2 + call; pinned arg regs with +r barriers.
 * In-body register s128 pins + volatile("")/+r barriers, no top-level/whole-function asm.
 * objdiff 100.00000%, defined, section-clean, relocs match (re-scored from landed path). */
typedef int s128 __attribute__((mode(V4SI)));
extern void func_001f8870(char *x, s128 *a, s128 *b);
void func_001f88e4(char *x, char *p, char *q){
 volatile s128 tmp[2];
 register s128 v asm("$8");
 register s128 *s1 asm("$5"), *s2 asm("$6");
 register s128 *d2 asm("$15");
 register s128 *arg1 asm("$5"), *arg2 asm("$6");
 __asm__ volatile("" : "+m"(tmp));
 s1 = (s128*)(p+0xB50); __asm__ volatile("" : "+r"(s1));
 v = *s1; __asm__ volatile("" : "+r"(v));
 tmp[0] = v; __asm__ volatile("");
 d2 = tmp+1; __asm__ volatile("" : "+r"(d2));
 s2 = (s128*)(q+0xB50); __asm__ volatile("" : "+r"(s2));
 v = *s2; __asm__ volatile("" : "+r"(v));
 *d2 = v; __asm__ volatile("");
 arg1 = tmp; __asm__ volatile("" : "+r"(arg1));
 arg2 = d2; __asm__ volatile("" : "+r"(arg2));
 func_001f8870(x, arg1, arg2);
}
