/* match-6000-nt33: mixed int/float/short init with pinned global ptr and memory barriers; game -Os. */
struct S { int a, b, c; float v; short d; char pad[2]; int tag; };
extern float D_009DF778[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_0026ae58(void *arg)
{
    struct S *s = arg;
    s->tag = 0;
    register float *g asm("t7") = D_009DF778;
    __asm__ volatile("" : "+r"(g));
    s->a = 0; BAR();
    float v = *g; BAR();
    s->b = 0; BAR();
    s->v = v; BAR();
    s->c = 0; BAR();
    s->d = 0;
}
