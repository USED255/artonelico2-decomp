/* match-6000-nt: cri (ee-gcc 2.96), -G0, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_002de7a0；exact twin；守卫/调用全局与 callee 替换，-G0 保绝对寻址。
 */
/* manual-match batch Y — objdiff 100%, section-clean (cri ee-gcc 2.96, -G0). */
/* 全局守卫后 5 参调用 func_003198b0；cri -G0 才出绝对寻址. */
extern int D_0081BD34;
extern char D_009D2188[];
extern int func_00319870(void);
extern int func_003198b0(char *, int, int, int, int);

int func_00319a68(int a, int b, int c)
{
    if (D_0081BD34 == 0) func_00319870();
    func_003198b0(D_009D2188, 6, a, b, c);
    return 0;
}
