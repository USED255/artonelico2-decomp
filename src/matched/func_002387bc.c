/* match-6000-nt33: float getter + 3 float stores via pinned global pointer / store-order barriers; game -Os. */
typedef struct { float a, b, c; } S;
extern float D_0097B85C[];
#define BAR() __asm__ volatile("" ::: "memory")
void func_002387bc(int *p)
{
    p[5] = 0;
    register float *g asm("t7") = D_0097B85C;
    __asm__ volatile("" : "+r"(g));
    float v = *g; BAR();
    ((S *)(p + 2))->a = v; BAR();
    ((S *)(p + 2))->b = v; BAR();
    ((S *)(p + 2))->c = v;
}
