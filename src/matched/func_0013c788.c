/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* 11 参包裹：首参守卫后按移位实参尾调 func_0013d538；-Os 才复现栈参装载序. */
int func_0013d538(int, int, int, int, int, int, int, int, int, int);
int func_0013c788(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k)
{
    if (a) return -1;
    if (func_0013d538(b, c, d, e, f, g, h, i, j, k) >= 0) return 0;
    return -1;
}
