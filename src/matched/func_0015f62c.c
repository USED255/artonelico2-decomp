/* match-6000-nt34: float init sibling of func_0026ae58, float stored twice + tag=-1; game -Os. */
struct S { short tag; char pad[0xE]; int a, b, c; float v; int z0, z1, z2; float w; };
extern float D_009DCBD8[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_0015f62c(void *arg)
{
    struct S *s = arg;
    s->a = 0;
    register float *g asm("t7") = D_009DCBD8;
    __asm__ volatile("" : "+r"(g));
    s->b = 0; BAR();
    float v = *g; BAR();
    s->c = 0; BAR();
    register int tag asm("t7") = -1;
    __asm__ volatile("" : "+r"(tag));
    s->w = v; BAR();
    s->tag = (short)tag; BAR();
    s->v = v; BAR();
    s->z0 = 0; BAR();
    s->z1 = 0; BAR();
    s->z2 = 0;
}
