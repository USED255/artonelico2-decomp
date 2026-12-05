/* Manual match (match-6000-g): 100% objdiff and section-clean; game ee-gcc3.2 -Os.
 * Gather eight register args and two incoming stack args into a ten-word buffer for func_0016d66c. */
extern void func_0016d66c(int *);
void func_0016d61c(int a0,int a1,int a2,int a3,int a4,int a5,int a6,int a7,int a8,int a9) {
    int buf[10];
    buf[0] = a0; buf[1] = a1; buf[8] = a8; buf[2] = a2;
    buf[3] = a3; buf[4] = a4; buf[5] = a5; buf[6] = a6; buf[7] = a7; buf[9] = a9;
    func_0016d66c(buf);
}
