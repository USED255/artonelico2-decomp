/* match-6000-nt33: int/float struct init, float loaded once and reused via barriers; game -Os. */
struct S { int a, b, c; float v; int d, e, f; float w; };
extern float D_009DEA88[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_0021e83c(void *arg)
{
    struct S *s = arg;
    s->a = 0; BAR();
    s->b = 0; BAR();
    s->c = 0; BAR();
    register float *g asm("t7") = D_009DEA88;
    __asm__ volatile("" : "+r"(g));
    float v = *g; BAR();
    s->v = v; BAR();
    s->d = 0; BAR();
    s->e = 0; BAR();
    s->f = 0; BAR();
    s->w = v;
}
