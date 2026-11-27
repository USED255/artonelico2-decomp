/* manual_match_bo: 音频轮询循环（baseelf_160/func_001e2b88/baseelf_83），
 * D_007AF2D0 是指针全局，v=**g；ee-gcc 3.2（game）需 -O1 才复现底部判定
 * 与 0x4B0 循环；objdiff 100%、段干净。 */
extern int baseelf_7(void);
extern int baseelf_160(void *);
extern void baseelf_83(void *);
extern int func_001e2b88(void *);
extern void func_001e29a0(int, void *);
extern void *D_007AF2D0;

void func_001e3144(void *p, int flag) {
    void *g = D_007AF2D0;
    int v = **(int **)g;
    int n = 0x4B0;
    while (baseelf_160(p) != 0 && n > 0) {
        n--;
        baseelf_7();
        if (func_001e2b88(g) == 0) break;
        if (flag != 0 && baseelf_160(p) == 0) break;
        func_001e29a0(v, g);
    }
    if (n == 0) baseelf_83(p);
}
