/* manual-match batch U — objdiff 100%, section-clean (CRI ee-gcc 2.96, -O2). */
/* Twin of func_003141e0: the no-prototype call after reassigning p keeps a0 = p+0x180
 * without an extra daddu, so the constant 0xFF03020D lands in a1 and the guard branch
 * reaches the tail call at the target offset. */
extern int func_00313c88();
extern int func_00313ee8(int, int);
void func_00314180(void *p, int *out){
    p = (char *)p + 0x180;
    if (func_00313c88() != 0) {
        func_00313ee8(0, 0xFF03020D);
        return;
    }
    *out = *(int *)((char *)p + 0x2D4);
}
