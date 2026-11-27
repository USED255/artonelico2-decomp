/* Manual match (match-6000-g): 100% objdiff and section-clean; game ee-gcc3.2 default flags.
 * Copy three words from global D_009636C8 into a stack buffer, forward (a0, buf, a1, a2, 5, -1, -1). */
extern int D_009636C8[];
extern void func_001a3310(int,int,int,int,int,int,int);
void func_001a34d4(int a0, int a1, int a2, int a3) {
    int buf[3];
    buf[0] = D_009636C8[0];
    buf[1] = D_009636C8[1];
    buf[2] = D_009636C8[2];
    func_001a3310(a0, buf, a1, a2, 5, -1, -1);
}
