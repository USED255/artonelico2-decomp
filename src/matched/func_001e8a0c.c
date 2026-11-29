/* match-6000-nt53: game -O2, genuine C s128 (V4SI) stack copy + float field
 * computation. Pins/barriers hold the s128 copy and the float-expression
 * evaluation order (f32 "+f" asm barriers). objdiff 100.00000%, defined,
 * section-clean, relocs match. */
typedef int s128 __attribute__((mode(V4SI)));
extern float D_009DE144;
extern float D_009DE148;
void func_001e8a0c(char *dst,char *p){
 volatile s128 tmp;
 register s128 v asm("$8"); register s128 *s asm("$15");
 register float *gp asm("$15");
 float t,g,vv;
 __asm__ volatile("" : "+m"(tmp));
 s=(s128*)(*(char**)(p+0xB20)+0x10); __asm__ volatile("" : "+r"(s));
 v=*s; __asm__ volatile("" : "+r"(v));
 tmp=v; __asm__ volatile("" : "+m"(tmp));
 *(float*)dst=*(float*)(p+0xB50);
 __asm__ volatile("");
 t=((float*)&tmp)[1]; __asm__ volatile("" : "+f"(t));
 gp=&D_009DE144; __asm__ volatile("" : "+r"(gp));
 g=*gp; __asm__ volatile("" : "+f"(g));
 t=t*g; __asm__ volatile("" : "+f"(t));
 vv=*(float*)(p+0xB54); __asm__ volatile("" : "+f"(vv));
 *(float*)(dst+4)=vv-t;
 __asm__ volatile("");
 *(float*)(dst+8)=*(float*)(p+0xB58);
 __asm__ volatile("");
 gp=&D_009DE148; __asm__ volatile("" : "+r"(gp));
 *(float*)(dst+0xC)=*gp;
}
