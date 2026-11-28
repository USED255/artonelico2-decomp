/* match-6000-nt34: mixed short/int init + float getter, clone of func_0026ae58; game -Os. */
struct S { char pad[8]; short h, a; int z; float v; };
extern float D_009DBF5C[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_0014541c(void *arg)
{
    struct S *s = arg;
    register int v8 asm("t7") = 8;
    __asm__ volatile("" : "+r"(v8));
    int w = *(int *)s; BAR();
    s->h = (short)v8; BAR();
    w |= 1; BAR();
    s->z = 0; BAR();
    register int vminus asm("t7") = -1;
    __asm__ volatile("" : "+r"(vminus));
    *(int *)s = w; BAR();
    s->a = (short)vminus; BAR();
    *(short *)((char *)s + 6) = 0; BAR();
    register float *g asm("t7") = D_009DBF5C;
    __asm__ volatile("" : "+r"(g));
    s->v = *g;
}
