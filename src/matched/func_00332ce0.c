/* func_00332ce0 : two-call pair with flag store around them.
 * D_0082AD90 is set to 1 before the first call and cleared after the second;
 * the value returned by func_002d4808 is stored into D_0082AD8C from the
 * func_003338a8(0x2601) jal delay slot.  The base of D_0082AD90 must stay in
 * s0 across both calls.  CRI compiler with -Os -G0 yields absolute lui/%lo
 * addressing (no gp_rel) and the exact 0x10 frame. */
extern volatile int D_0082AD90;
extern volatile int D_0082AD8C;
extern void func_003338a8(int);
extern int func_002d4808(void);
void func_00332ce0(void)
{
    D_0082AD90 = 1;
    func_003338a8(0x2600);
    D_0082AD8C = func_002d4808();
    func_003338a8(0x2601);
    D_0082AD90 = 0;
}
