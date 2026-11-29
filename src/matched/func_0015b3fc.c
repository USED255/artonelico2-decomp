/* match-6000-nt54: game -O2, genuine C s128 (V4SI) lq/sq family. 4x s128 offset copy + tail call; per-load/store +r barriers.
 * In-body register s128 pins + volatile("")/+r barriers, no top-level/whole-function asm.
 * objdiff 100.00000%, defined, section-clean, relocs match (re-scored from landed path). */
typedef int s128 __attribute__((mode(V4SI)));
extern void func_002b9e38(char *a);
void func_0015b3fc(char *a, s128 *b){
 register s128 *d asm("$15");
 register s128 v0 asm("$6"), v1 asm("$7"), v2 asm("$8"), v3 asm("$9");
 d = (s128*)(a+0x50); __asm__ volatile("" : "+r"(d));
 v0 = b[0]; __asm__ volatile("" : "+r"(v0));
 v1 = b[1]; __asm__ volatile("" : "+r"(v1));
 v2 = b[2]; __asm__ volatile("" : "+r"(v2));
 v3 = b[3]; __asm__ volatile("" : "+r"(v3));
 d[0]=v0; __asm__ volatile("");
 d[1]=v1; __asm__ volatile("");
 d[2]=v2; __asm__ volatile("");
 d[3]=v3; __asm__ volatile("");
 __asm__ volatile("");
 func_002b9e38(a+0x190);
}
