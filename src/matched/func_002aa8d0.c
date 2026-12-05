/* Manual match (match-6000-l): 100% objdiff and section-clean; game ee-gcc 3.2
 * -fno-schedule-insns.
 * Round R763: guarded call after sign-extending the low 15 bits of a 64-bit
 * record field.  x must be pinned to v0 (`register int x asm("v0")`) so the
 * blez delay slot carries ld ra and the jal delay slot carries addiu a1,v0,1;
 * -fno-schedule-insns reproduces that exact epilogue shape. */
extern void func_002acce8(void *, int);
int func_002aa8d0(void **pp)
{
    /* CONSTRAINT: x holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 97.0%. No call crosses it. */
    register int x asm("v0");
    void *q = *pp;
    x = (int)(*(long long *)q & 0x7FFF);
    if (x > 0) func_002acce8(q, x + 1);
    return 0;
}
