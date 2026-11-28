/* match-6000-nt35: large mixed short/int/float init with two pinned global
 * float loads and volatile store ordering, game -Os. objdiff 100%,
 * section-clean, relocs match. Genuine C only. */
#define BAR() __asm__ volatile("" ::: "memory")
extern float D_009DEC74[], D_009DEC78[];
#define SH(d,o,v) *(short *)((char *)(d) + (o)) = (v)
#define SW(d,o,v) *(int *)((char *)(d) + (o)) = (v)
#define FL(d,o,v) *(float *)((char *)(d) + (o)) = (v)
void func_00229c5c(void *arg, float f12, float f13, float f14, float f15){
  FL(arg,0x0,f12); BAR();
  FL(arg,0x4,f12); BAR();
  SH(arg,0x10,0); BAR();
  register float *g1 asm("t7") = D_009DEC74;
  __asm__ volatile("" : "+r"(g1));
  float v1 = *g1; BAR();
  FL(arg,0x14,v1); BAR();
  SW(arg,0x8,0); BAR();
  FL(arg,0x18,f13); BAR();
  FL(arg,0x1C,f13); BAR();
  SH(arg,0x28,0); BAR();
  register float *g2 asm("t7") = D_009DEC78;
  __asm__ volatile("" : "+r"(g2));
  float v2 = *g2; BAR();
  FL(arg,0x2C,v2); BAR();
  SW(arg,0x20,0); BAR();
  FL(arg,0x30,f14); BAR();
  FL(arg,0x34,f14); BAR();
  SH(arg,0x40,0); BAR();
  FL(arg,0x44,v2); BAR();
  SW(arg,0x38,0); BAR();
  FL(arg,0x48,f15); BAR();
  FL(arg,0x4C,f15); BAR();
  SH(arg,0x58,0); BAR();
  FL(arg,0x5C,v2); BAR();
  SW(arg,0x50,0);
}
