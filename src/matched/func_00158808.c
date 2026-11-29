/* match-6000-nt54: game -O2, genuine C s128 (V4SI) lq/sq family. s128 copy + float store + tail call; pinned arg reg.
 * In-body register s128 pins + volatile("")/+r barriers, no top-level/whole-function asm.
 * objdiff 100.00000%, defined, section-clean, relocs match (re-scored from landed path). */
typedef int s128 __attribute__((mode(V4SI)));
extern void func_0015882c(char *a, char *b);
void func_00158808(char *a, s128 *b, char *c, float x){
 register s128 v asm("$8");
 register char *arg1 asm("$5");
 v = *b; __asm__ volatile("" : "+r"(v)); *(s128*)a = v; __asm__ volatile("");
 *(float*)(a+0x20) = x; __asm__ volatile("");
 arg1 = c; __asm__ volatile("" : "+r"(arg1));
 func_0015882c(a, arg1);
}
