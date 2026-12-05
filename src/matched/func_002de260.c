/* manual-match batch Z — objdiff 100%, section-clean (cri ee-gcc 2.96, default flags). */
/* 同模板簇先调用 func_002e8ce8，再 func_002e3908，最后五参尾调 func_002e8a70；cri 默认参数命中. */
extern char D_00815248[];
extern int func_002e8ce8();
extern int func_002e3908();
extern int func_002e8a70();

void func_002de260(unsigned long long a, unsigned long long b, unsigned long long c, unsigned long long d) {
    func_002e8ce8(D_00815248, 0);
    func_002e3908(a);
    func_002e8a70(a, 0, b, c, d);
}
