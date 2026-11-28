/* match-6000-nt33: six float params + shared float getter, loaded once and reused; game -Os. */
struct S { float a, b, c, v, d, e, f, w; };
extern float D_009DEA90[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_0021e958(float a, float b, float c, float d, float e, float f, void *arg)
{
    struct S *s = arg;
    s->a = a; BAR();
    s->b = b; BAR();
    s->c = c; BAR();
    register float *g asm("t7") = D_009DEA90;
    __asm__ volatile("" : "+r"(g));
    float v = *g; BAR();
    s->v = v; BAR();
    s->d = d; BAR();
    s->e = e; BAR();
    s->f = f; BAR();
    s->w = v;
}
