/* func_0023d8d8 @ 0x0023D8D8 (7 insns, game -O1) : zero two adjacent .sdata
 * globals and store -1 into a third, with two of the addresses materialised
 * into t7 via the pin+barrier workaround (GAS address-splitting wall).
 *
 * Retail:
 *   addiu t7,gp,%gp_rel(D_009DFD0D) ; sb zero,%gp_rel(D_009DFD0C)(gp)
 *   sb zero,0(t7) ; addiu t6,zero,-1 ; addiu t7,gp,%gp_rel(D_009DFD0E)
 *   jr ra ; sh t6,0(t7)
 *
 * game -O1 keeps the four memory ops in this exact order; -O2/-Os schedule
 * the two gp_rel materialisations differently (71.4%).
 */
signed char D_009DFD0C __attribute__((section(".sdata"), weak));
signed char D_009DFD0D __attribute__((section(".sdata"), weak));
short D_009DFD0E __attribute__((section(".sdata"), weak));

void func_0023d8d8(void)
{
    /* CONSTRAINT: p holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 67.6%. No call crosses it. */
    register signed char *p asm("t7");
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $t6. Without the binding objdiff is 67.6%. No call crosses it. */
    register short v asm("t6");
    p = &D_009DFD0D;
    __asm__ volatile("" : "+r"(p));
    D_009DFD0C = 0;
    *p = 0;
    v = -1;
    p = (signed char *)&D_009DFD0E;
    __asm__ volatile("" : "+r"(p));
    *(short *)p = v;
}
