/* match-6000-nt33: float getter + tag store via pinned global pointer; game -Os. */
struct S { char pad[0x38]; float v; int tag; };
extern float D_009DF254[];
void func_0023919c(void *arg)
{
    ((struct S *)arg)->tag = 0;
    /* CONSTRAINT: g holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 83.2%. No call crosses it. */
    register float *g asm("t7") = D_009DF254;
    __asm__ volatile("" : "+r"(g));
    ((struct S *)arg)->v = *g;
}
