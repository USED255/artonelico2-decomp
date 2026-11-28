/* match-6000-nt34: int/float init at +0x820, clone of func_00203fb0; game -Os. */
struct S { int a; char pad[0xC]; int b, c, d; float v; };
extern float D_009DE1AC[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_001ecdfc(void *arg)
{
    register struct S *s asm("t7") = (struct S *)((char *)arg + 0x820);
    __asm__ volatile("" : "+r"(s));
    *(int *)((char *)arg + 0x820) = 0; BAR();
    s->b = 0; BAR();
    s->c = 0; BAR();
    s->d = 0; BAR();
    register float *g asm("t6") = D_009DE1AC;
    __asm__ volatile("" : "+r"(g));
    s->v = *g;
}
