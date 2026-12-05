/* Manual match (match-6000-k): 100% objdiff and section-clean; CRI ee-gcc 2.96
 * -fno-schedule-insns -fno-delayed-branch.
 * Round R747: SIO busy-wait then byte write.  The MMIO pointer is pinned to v1
 * (`register volatile int *reg asm("v1")`) and reused for both 0x1000F130 and
 * 0x1000F180; the parameter/return are plain int (a signed char return adds two
 * sign-extension instructions).  Both scheduling flags are needed to keep the
 * lui/ori of the second address out of the bnez delay slot. */
int func_002bd208(int c)
{
    /* CONSTRAINT: reg holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 61.6%. No call crosses it. */
    register volatile int *reg asm("v1");
    reg = (volatile int *)0x1000F130;
    while (*reg & 0x8000) { }
    reg = (volatile int *)0x1000F180;
    *(volatile char *)reg = c;
    return c;
}
