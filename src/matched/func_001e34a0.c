/* manual_match_bo: 音频轮询孪生体（func_00221594(D+0xBC110) 成功门 +
 * movz 式 ok 标志 + 计数钳位）；ee-gcc 3.2（game）需 -O1；
 * objdiff 100%、段干净。 */
extern int baseelf_7(void);
extern int func_001e2b88(void *);
extern void func_001e29a0(int, void *);
extern int func_00221594(void *);
extern void *D_007AF2D0;

void func_001e34a0(int n) {
    void *g = D_007AF2D0;
    int v = **(int **)g;
    int ok = 0;
    for (;;) {
        if (func_00221594((char *)D_007AF2D0 + 0xBC110) == 0) ok = 1;
        if (ok && --n < 1) break;
        baseelf_7();
        if (func_001e2b88(g) == 0) return;
        func_001e29a0(v, g);
    }
}
