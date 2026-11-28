/* match-6000-nt35: float fanout with two pinned global pointers + volatile barriers,
 * game -Os. objdiff 100%, section-clean, relocs match. Genuine C only. */
#define BAR() __asm__ volatile("" ::: "memory")
extern float D_009BC458[], D_009BC45C[];
#define SW(d,o,v) *(int *)((char *)(d) + (o)) = (v)
#define FL(d,o,v) *(float *)((char *)(d) + (o)) = (v)
void func_00293218(void *arg){
  SW(arg,0x30,0);
  register float *g asm("t7") = D_009BC458;
  __asm__ volatile("" : "+r"(g));
  SW(arg,0x34,0); BAR();
  float v = *g; BAR();
  SW(arg,0x38,0); BAR();
  FL(arg,0x1C,v);
  register float *g2 asm("t7") = D_009BC45C;
  __asm__ volatile("" : "+r"(g2));
  FL(arg,0xC,v); BAR();
  float w = *g2; BAR();
  FL(arg,0x10,v); BAR();
  FL(arg,0x3C,w); BAR();
  FL(arg,0x4,v); BAR();
  FL(arg,0x8,v); BAR();
  FL(arg,0x20,v);
}
