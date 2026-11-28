/* match-6000-nt33: mixed int/short init + float getter via pinned pointer and barriers; game -Os. */
struct S { char pad[4]; int tag; short h; int a, b, c, d; float v; };
extern float D_009DE4EC[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_00203fb0(void *arg)
{
    struct S *s = arg;
    s->tag = 0x19; BAR();
    s->h = 0; BAR();
    s->a = 0; BAR();
    s->b = 0; BAR();
    s->c = 0; BAR();
    s->d = 0; BAR();
    register float *g asm("t7") = D_009DE4EC;
    __asm__ volatile("" : "+r"(g));
    s->v = *g;
}
