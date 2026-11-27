/* Manual match (match-6000-k): 100% objdiff and section-clean; game ee-gcc 3.2 -Os.
 * Round R746: global guard + tail call with &D_00A504E0 as first argument.
 * The global value must be pinned to t7 (`register int v asm("t7")`) so both the
 * %hi/%lo address and the loaded value share t7, and -Os keeps the &D_00A504E0
 * materialisation before the beqz (default -O2 schedules it into the call block). */
extern int func_001704dc(void *, int);
extern int D_009DFCD4;
extern char D_00A504E0[];

void func_0018081c(void)
{
    register int v asm("t7");
    void *p = &D_00A504E0;
    v = D_009DFCD4;
    if (v != 0) func_001704dc(p, v + 0x6A70);
}
