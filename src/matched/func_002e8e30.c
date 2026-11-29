/* match-6000-nt47: five-argument sibling call (2, p, a, b, c) followed by a
 * global pointer store.  CRI (ee-gcc 2.96) -O2 -G0 forces absolute lui/sw for
 * D_00A2AD44 instead of a gp_rel reference.  Genuine C; objdiff 100.00000%,
 * defined, section-clean, relocs match. */
extern void func_0033e9c0(int, void *, int, int, int);
extern int D_00A2AD44;
void func_002e8e30(void *p, int a, int b, int c){
    func_0033e9c0(2, p, a, b, c);
    D_00A2AD44 = (int)p;
}
