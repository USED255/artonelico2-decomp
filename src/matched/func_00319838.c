/* match-6000-nt2: cri (ee-gcc 2.96), -O2 -G0, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_00334640；字面量/符号替换。 */
extern void (*D_0081BD38)(int, int);
extern int D_0081BD3C;
int func_00319838(int a) {
    if (D_0081BD38 != 0) D_0081BD38(D_0081BD3C, a);
    return 0;
}
