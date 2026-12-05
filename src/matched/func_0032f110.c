/* Manual match (match-6000-t): 100% objdiff and section-clean; CRI ee-gcc 2.96, -G0.
 * Lazy-init counter for the D_0082A020 buffer: call the enter hook, clear the buffer when
 * the counter is zero, then increment the counter and tail-call the exit hook. The counter
 * must be re-read after the clearing call; -G0 keeps the two globals on lui/%lo absolute
 * addressing instead of %gp_rel. */
extern int func_00342eb8(void);
extern int LibcString_8(void *, int, int);
extern void func_00342ed0(void);
extern int D_0082A008;
extern char D_0082A020[];

void func_0032f110(void)
{
    func_00342eb8();
    if (D_0082A008 == 0) LibcString_8(D_0082A020, 0, 0xCB0);
    D_0082A008++;
    func_00342ed0();
}
