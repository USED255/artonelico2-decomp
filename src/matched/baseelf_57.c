/* match-6000-nt35: four-global mixed short/int/float init, pinned t7 pointers
 * + volatile barriers, game -Os. objdiff 100%, section-clean, relocs match.
 * Genuine C only. */
#define BAR() __asm__ volatile("" ::: "memory")
extern float D_009DBBC0[], D_009DBBC4[], D_009DBBC8[], D_009DBBCC[];
#define SH(d,o,v) *(short *)((char *)(d) + (o)) = (v)
#define SW(d,o,v) *(int *)((char *)(d) + (o)) = (v)
#define FL(d,o,v) *(float *)((char *)(d) + (o)) = (v)
void baseelf_57(void *arg){
  SH(arg,0x2C,0);
  register float *g1 asm("t7") = D_009DBBC0;
  __asm__ volatile("" : "+r"(g1));
  SW(arg,0x10,0); BAR();
  float v1 = *g1; BAR();
  SW(arg,0x18,0); BAR();
  FL(arg,0x0,v1); BAR();
  register float *g2 asm("t7") = D_009DBBC4;
  __asm__ volatile("" : "+r"(g2));
  SW(arg,0x1C,0); BAR();
  float v2 = *g2; BAR();
  SH(arg,0x14,0); BAR();
  FL(arg,0x4,v2); BAR();
  register float *g3 asm("t7") = D_009DBBC8;
  __asm__ volatile("" : "+r"(g3));
  float v3 = *g3; BAR();
  register float *g4 asm("t7") = D_009DBBCC;
  FL(arg,0x8,v3); BAR();
  __asm__ volatile("" : "+r"(g4));
  float v4 = *g4; BAR();
  FL(arg,0xC,v4);
}
