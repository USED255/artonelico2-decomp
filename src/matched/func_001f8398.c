/* match-6000-nt34: three global float copies (middle one folded), pinned t7; game -Os. */
struct S { float a; int pad; float b, c; };
extern float D_0096F1D4[], D_0096F1D8[];
extern char D_007D44A8[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_001f8398(void *arg)
{
    struct S *s = arg;
    register float *g asm("t7") = D_0096F1D4;
    __asm__ volatile("" : "+r"(g));
    s->a = *g; BAR();
    s->pad = 0; BAR();
    s->b = *(float *)D_007D44A8; BAR();
    g = D_0096F1D8;
    __asm__ volatile("" : "+r"(g));
    s->c = *g;
}
