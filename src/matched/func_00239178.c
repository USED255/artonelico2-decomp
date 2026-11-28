/* match-6000-nt33: float field copy + tag + global getter via pinned pointer; game -Os. */
struct S { char pad[0x30]; float x, y, z; int tag; };
extern float D_009DF250[];
void func_00239178(void *arg)
{
    struct S *s = arg;
    float z = s->z;
    s->tag = 0x1E;
    s->x = z;
    register float *g asm("t7") = D_009DF250;
    __asm__ volatile("" : "+r"(g));
    s->y = *g;
}
