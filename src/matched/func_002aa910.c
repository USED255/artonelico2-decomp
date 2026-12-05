/* Manual match (match-6000-l): 100% objdiff and section-clean; game ee-gcc 3.2
 * -fno-schedule-insns.
 * Round R764: func_002aa8d0 twin (callee func_002acd08); same v0 pin and
 * -fno-schedule-insns epilogue. */
extern void func_002acd08(void *, int);
int func_002aa910(void **pp)
{
    /* CONSTRAINT: x holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 97.0%. No call crosses it. */
    register int x asm("v0");
    void *q = *pp;
    x = (int)(*(long long *)q & 0x7FFF);
    if (x > 0) func_002acd08(q, x + 1);
    return 0;
}
