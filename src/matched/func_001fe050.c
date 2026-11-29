/* match-6000-nt54: game -O1, genuine C s128 (V4SI) lq/sq family. callee-saved pins, call with float local spill, s128 copy + float store.
 * In-body register pins + volatile("")/+r/+f barriers, no top-level/whole-function asm.
 * objdiff 100.00000%, defined, section-clean, relocs match (re-scored from landed path). */
typedef int s128 __attribute__((mode(V4SI)));
extern void func_001fde54(char *a, char *b);
void func_001fe050(char *a, char *b, float x){
 register char *s0 asm("$16");
 register char *s1 asm("$17");
 register s128 v asm("$8");
 register s128 *d asm("$15");
 register short one asm("$15");
 register float fv asm("$f20");
 fv = x; __asm__ volatile("" : "+f"(fv));
 s0 = a; __asm__ volatile("" : "+r"(s0));
 func_001fde54(a, b);
 s1 = b; __asm__ volatile("" : "+r"(s1));
 one = 1; __asm__ volatile("" : "+r"(one));
 *(short*)s0 = one; __asm__ volatile("");
 d = (s128*)(s0+0x10); __asm__ volatile("" : "+r"(d));
 v = *(s128*)s1; __asm__ volatile("" : "+r"(v)); *d = v; __asm__ volatile("");
 *(float*)(s0+0x30) = fv; __asm__ volatile("");
}
