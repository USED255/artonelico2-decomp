/* match-6000-nt34: large mixed init with float reused four times, game -Os. */
extern float D_009C8F60[];
#define BAR() __asm__ volatile("" ::: "memory")
#define SH(d,o,v) *(short *)((char *)(d) + (o)) = (v)
#define SW(d,o,v) *(int *)((char *)(d) + (o)) = (v)
#define FL(d,o,v) *(float *)((char *)(d) + (o)) = (v)
void func_0029ed9c(void *arg)
{
    SH(arg, 0x40, 0);
    register float *g asm("t7") = D_009C8F60;
    __asm__ volatile("" : "+r"(g));
    SH(arg, 2, 0); BAR();
    float v = *g; BAR();
    SW(arg, 8, 0); BAR();
    register int m asm("t7") = -1;
    __asm__ volatile("" : "+r"(m));
    FL(arg, 0x2C, v); BAR();
    SH(arg, 0, m); BAR();
    SW(arg, 0xC, 0); BAR();
    SW(arg, 0x10, 0); BAR();
    SW(arg, 0x14, 0); BAR();
    SW(arg, 0x18, 0); BAR();
    FL(arg, 0x1C, v); BAR();
    SW(arg, 0x30, 0); BAR();
    SW(arg, 0x34, 0); BAR();
    SW(arg, 0x38, 0); BAR();
    FL(arg, 0x3C, v); BAR();
    SW(arg, 0x20, 0); BAR();
    SW(arg, 0x24, 0); BAR();
    SW(arg, 0x28, 0); BAR();
    SH(arg, 6, 0); BAR();
    SH(arg, 4, 0);
}
