/* Manual match (match-6000-g): 100% objdiff and section-clean; game ee-gcc3.2 default flags.
 * Copy three words from global D_009636D8 into a stack buffer and forward seven arguments. */
extern int D_009636D8[];
extern void func_001a3310(int,int,int,int,int,int,int);
void func_001a3524(int a0,int a1,int a2,int a3,int a4,int a5) {
    int buf[3] = { D_009636D8[0], D_009636D8[1], D_009636D8[2] };
    func_001a3310(a0, buf, a1, a2, a3, a4, a5);
}
