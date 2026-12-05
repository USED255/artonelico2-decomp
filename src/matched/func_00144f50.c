/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, default -O2). */
/* 10 参尾调 func_00145024：idx*12 表项字段 + 第二表项短字段；-O2 默认. */
extern char D_005857D8[];
extern char D_005858A8[];
extern void func_00145024(int, int, int, int, int, int, int, int, int, int);

void func_00144f50(int a, int idx, int b, int c, int d)
{
    char *p = D_005857D8 + idx * 12;
    char *q = D_005858A8 + *(signed char *)(p + 0xB) * 20;
    func_00145024(a, *(int *)p, *(short *)(p + 8), *(short *)(p + 6), *(signed char *)(p + 0xA), b, c, d, *(short *)(q + 4), idx);
}
