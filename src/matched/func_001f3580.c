/* match-6000-nt54: game -O2, genuine C s128 (V4SI) lq/sq family. s128 copy + short sign-ext field stores + 64-bit OR, store in jr delay slot.
 * In-body register pins + volatile("")/+r/+f barriers, no top-level/whole-function asm.
 * objdiff 100.00000%, defined, section-clean, relocs match (re-scored from landed path). */
typedef int s128 __attribute__((mode(V4SI)));
void func_001f3580(char *a, s128 *b, int c, int d){
 register short cc asm("$6"), dd asm("$7");
 register s128 v asm("$8");
 register long long t asm("$15");
 cc = (short)c; dd = (short)d; __asm__ volatile("" : "+r"(cc), "+r"(dd));
 v = *b; __asm__ volatile("" : "+r"(v)); *(s128*)a = v; __asm__ volatile("");
 *(short*)(a+0x16) = cc; __asm__ volatile("");
 *(short*)(a+0x14) = dd; __asm__ volatile("");
 t = *(long long*)(a+0x18); __asm__ volatile("" : "+r"(t));
 t |= 0x10000; __asm__ volatile("" : "+r"(t));
 *(long long*)(a+0x18) = t;
}
