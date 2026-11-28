/* match-6000-nt34: float init clone of func_0026ae58 (tag=6, float +0x1C); game -Os. */
struct S { char pad[4]; int tag; char pad2[8]; int a, b, c; float v; };
extern float D_009DCC6C[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_00161bac(void *arg)
{
    struct S *s = arg;
    s->a = 0;
    register float *g asm("t7") = D_009DCC6C;
    __asm__ volatile("" : "+r"(g));
    s->b = 0; BAR();
    float v = *g; BAR();
    s->c = 0; BAR();
    register int tag asm("t7") = 6;
    __asm__ volatile("" : "+r"(tag));
    s->v = v; BAR();
    s->tag = tag;
}
