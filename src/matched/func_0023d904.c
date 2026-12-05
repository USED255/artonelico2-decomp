/* func_0023d904 @ 0x0023D904 (7 insns, game -O2) : sign-extend a byte argument
 * into a .sdata byte global and store a second (short) argument into the next
 * global. Both addresses are materialised into t7 with the pin+barrier
 * workaround (GAS address-splitting wall).
 *
 * Retail:
 *   sll a0,a0,24 ; sra a0,a0,24 ; addiu t7,gp,%gp_rel(D_009DFD0D)
 *   sb a0,0(t7) ; addiu t7,gp,%gp_rel(D_009DFD0E) ; jr ra ; sh a1,0(t7)
 *
 * The second parameter must be `int` (not `short`): a `short` parameter makes
 * GCC sign-extend a1 with an extra sll/sra pair (42.9%). The store of an int
 * parameter to a short lvalue correctly emits a plain `sh a1,0(t7)`.
 */
/* All three are declared `short` so the .sdata section has no alignment holes
 * (sum of weak symbol sizes must equal the section size for obj_gate P2a). */
short D_009DFD0D __attribute__((section(".sdata"), weak));
short D_009DFD0E __attribute__((section(".sdata"), weak));
short D_009DFD0F __attribute__((section(".sdata"), weak));  /* padding */

void func_0023d904(signed char x, int y)
{
    /* CONSTRAINT: p holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 33.4%. No call crosses it. */
    register short *p asm("t7");
    p = &D_009DFD0D;
    __asm__ volatile("" : "+r"(p));
    *(signed char *)p = x;
    p = &D_009DFD0E;
    __asm__ volatile("" : "+r"(p));
    *p = y;
}
