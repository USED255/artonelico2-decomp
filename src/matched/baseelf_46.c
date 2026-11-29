/* match-6000-nt54: game -O2, genuine C s128 (V4SI) lq/sq family. float fields + global float + s128 copy; end nop.
 * In-body register s128 pins + volatile("")/+r barriers, no top-level/whole-function asm.
 * objdiff 100.00000%, defined, section-clean, relocs match (re-scored from landed path). */
typedef int s128 __attribute__((mode(V4SI)));
extern float D_009DE1D4;
void baseelf_46(char *a, float x, float y, float z){
 register float *gp asm("$15");
 register s128 *dst asm("$15");
 register s128 v asm("$8");
 register char *p asm("$4");
 *(float*)(a+0x10)=x; __asm__ volatile("");
 *(float*)(a+0x14)=y; __asm__ volatile("");
 *(float*)(a+0x18)=z; __asm__ volatile("");
 gp=&D_009DE1D4; __asm__ volatile("" : "+r"(gp));
 *(float*)(a+0x1c)=*gp; __asm__ volatile("");
 dst=(s128*)(a+0x20); __asm__ volatile("" : "+r"(dst));
 p=a+0x10; __asm__ volatile("" : "+r"(p));
 v=*(s128*)p; __asm__ volatile("" : "+r"(v));
 *dst=v; __asm__ volatile("");
 __asm__ volatile("nop");
}
