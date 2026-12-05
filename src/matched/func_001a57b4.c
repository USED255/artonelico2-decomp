/* match-6000-nt31: float getter cloned from func_001936e8 (t7 pin + barrier); game -Os. */
typedef float f32;
extern f32 D_009DD868;
f32 func_001a57b4(void) {
    /* CONSTRAINT: p holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 74.8%. No call crosses it. */
    register f32 *p asm("t7") = &D_009DD868;
    __asm__ volatile("" : "+r"(p));
    return *p;
}
