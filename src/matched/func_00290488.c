/* match-6000-nt33: mixed short/int/float init, pinned global ptr + pinned constant register; game -Os. */
struct S { int a, b; float v; int c; short d, e, tag, tag2; };
extern float D_009BC340[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_00290488(void *arg)
{
    struct S *s = arg;
    s->tag2 = 0;
    register float *g asm("t7") = D_009BC340;
    __asm__ volatile("" : "+r"(g));
    s->a = 0; BAR();
    float v = *g; BAR();
    s->b = 0; BAR();
    register int tag asm("t7") = 0x45;
    __asm__ volatile("" : "+r"(tag));
    s->v = v; BAR();
    s->tag = tag; BAR();
    s->c = 0; BAR();
    s->d = 0; BAR();
    s->e = 0;
}
