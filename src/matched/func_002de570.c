/* match-6000-nt2: cri (ee-gcc 2.96), -O2 -G0, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_00334640；字面量/符号替换。 */
extern void (*D_008152BC)(int, int);
extern int D_008152C0;
int func_002de570(int a) {
    if (D_008152BC != 0) D_008152BC(D_008152C0, a);
    return 0;
}
