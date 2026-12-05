/* manual_match_bo: 双次 func_0031cb18 包住 func_0031dce0/func_0031e0f8 与
 * 失败分支 func_0031e638；ee-gcc 2.96（CRI）默认 -O2，objdiff 100%、段干净。 */
extern int func_0031cb18(int, int, void *, void *, int);
extern void *func_0031dce0(void);
extern int func_0031e0f8(void *, void *, void *, void *, void *);
extern void func_0031e638(void *);

int func_0031e1c8(void *a, void *b, void *c, void *d) {
    void *r;
    void *old;
    func_0031cb18(1, 0, a, b, -1);
    r = func_0031dce0();
    if (r != 0 && func_0031e0f8(r, a, b, c, d) < 0) {
        old = r;
        r = 0;
        func_0031e638(old);
    }
    func_0031cb18(1, 1, a, b, -1);
    return (int)r;
}
