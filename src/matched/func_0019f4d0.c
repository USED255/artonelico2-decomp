/* func_0019f4d0 @ 0x0019F4D0 (13 insns, game -Os -fno-schedule-insns) :
 * sign-extended byte global lookup via an indexed table + two .sdata stores.
 *
 * Retail:
 *   addiu t7,zero,-1 ; beq a0,t7,.L ; sh a0,%gp_rel(D_009DFCFC)(gp)  [delay]
 *   addiu t6,zero,0xC ; lui t7,%hi(D_00779C58) ; mult t6,a0,t6
 *   addiu t7,t7,%lo(D_00779C58) ; addu t6,t6,t7 ; lb t6,0(t6)
 *   addiu t7,gp,%gp_rel(D_009DFCFE) ; sh t6,0(t7) ; .L: jr ra ; nop
 *
 * Pinning the compare constant to t7 makes GCC place the D_009DFCFC store in
 * the beq delay slot.  Pinning the final pointer to t7 (with a volatile("")
 * barrier) reproduces the materialised gp_rel address.  -Os with
 * -fno-schedule-insns keeps the load result in t6 (the address register) and
 * prevents the store from sinking past the pointer materialisation.
 */
short D_009DFCFC __attribute__((section(".sdata"), weak));
short D_009DFCFE __attribute__((section(".sdata"), weak));
extern char D_00779C58[];

void func_0019f4d0(int x)
{
    /* CONSTRAINT: cmp holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 91.1%. No call crosses it. */
    register int cmp asm("t7") = -1;
    D_009DFCFC = x;
    if (x == cmp) return;
    int v = *(char *)(D_00779C58 + x * 12);
    /* CONSTRAINT: p holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 91.1%. No call crosses it. */
    register short *p asm("t7") = &D_009DFCFE;
    __asm__ volatile("" : "+r"(p));
    *p = v;
}
