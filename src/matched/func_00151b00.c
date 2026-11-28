/* match-6000-nt34: absolute-addressed float global fanout; game -Os -G0. */
extern float D_0091CA94[], D_0058B2AC[], D_0058B2A8[];
extern int D_0058B2A4;
#define BAR() __asm__ volatile("" ::: "memory")
void func_00151b00(void)
{
    register float *g asm("t7") = D_0091CA94;
    __asm__ volatile("" : "+r"(g));
    float v = *g; BAR();
    *D_0058B2AC = v; BAR();
    D_0058B2A4 = 0; BAR();
    *D_0058B2A8 = v;
}
