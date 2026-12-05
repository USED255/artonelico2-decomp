/* manual-match batch Y — objdiff 100%, section-clean (cri ee-gcc 2.96, -G0). */
/* 全局守卫后 5 参调用 func_002de5e8；cri -G0 才出绝对寻址. */
extern int D_008152B8;
extern char D_009CE220[];
extern int func_002de5a8(void);
extern int func_002de5e8(char *, int, int, int, int);

int func_002de7a0(int a, int b, int c)
{
    if (D_008152B8 == 0) func_002de5a8();
    func_002de5e8(D_009CE220, 6, a, b, c);
    return 0;
}
