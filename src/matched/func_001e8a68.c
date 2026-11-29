/* match-6000-nt53: game -O2, genuine C s128 (V4SI) stack copy + float field init.
 * A leading volatile("" : "+m") barrier forces the frame before the field load;
 * volatile("") barriers between the float stores force $f0 reuse.  objdiff
 * 100.00000%, defined, section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
extern float D_009DE14C;
void func_001e8a68(char *dst,char *p){
 volatile s128 tmp;
 register s128 v asm("$8"); register s128 *s asm("$15");
 register float *gp asm("$15");
 __asm__ volatile("" : "+m"(tmp));
 s=(s128*)(*(char**)(p+0xB20)+0x10); __asm__ volatile("" : "+r"(s));
 v=*s; __asm__ volatile("" : "+r"(v));
 tmp=v; __asm__ volatile("" : "+m"(tmp));
 *(float*)dst=*(float*)(p+0xB50);
 __asm__ volatile("");
 *(float*)(dst+4)=*(float*)(p+0xB54)-((float*)&tmp)[1];
 __asm__ volatile("");
 *(float*)(dst+8)=*(float*)(p+0xB58);
 __asm__ volatile("");
 gp=&D_009DE14C; __asm__ volatile("" : "+r"(gp));
 *(float*)(dst+0xC)=*gp;
}
