/* match-6000-nt54: game -O1, genuine C s128 (V4SI) lq/sq family. same family with const short store; -O1 schedule.
 * In-body register s128 pins + volatile("")/+r barriers, no top-level/whole-function asm.
 * objdiff 100.00000%, defined, section-clean, relocs match (re-scored from landed path). */
typedef int s128 __attribute__((mode(V4SI)));
extern void func_001fde54(char *a, char *b);
void func_001fdffc(char *a, char *b){
 register char *s1 asm("$17");
 register char *s0 asm("$16");
 register s128 v asm("$8");
 register s128 *d asm("$15");
 register short two asm("$15");
 s1 = a; __asm__ volatile("" : "+r"(s1));
 func_001fde54(a, b);
 s0 = b; __asm__ volatile("" : "+r"(s0));
 two = 2; __asm__ volatile("" : "+r"(two));
 *(short*)s1 = two; __asm__ volatile("");
 d = (s128*)(s1+0x10); __asm__ volatile("" : "+r"(d));
 v = *(s128*)s0; __asm__ volatile("" : "+r"(v)); *d = v; __asm__ volatile("");
 s1 += 0x20; __asm__ volatile("" : "+r"(s1));
 s0 += 0x10; __asm__ volatile("" : "+r"(s0));
 v = *(s128*)s0; __asm__ volatile("" : "+r"(v));
 *(s128*)s1 = v; __asm__ volatile("");
}
