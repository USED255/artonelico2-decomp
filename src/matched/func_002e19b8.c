/* 条件尾调用 + 双守卫：先清零 arg2/arg3 两出参，调用 func_002e4b58；
 * 返回值 != 1 时尾调 func_002e90c8(&D_009CEB70) 走错误路径。
 * 成功路径调 func_002e4578，若其返回值非零再调 func_002f7b68，
 * 并按「先读出参 b 的旧值加 4 存临时量，再写 c=v-4，最后写回 b」的顺序
 * 更新两个计数器（临时量 w 保证 lw 落在 sw 之前）。
 * CRI + -O2 -G0：全局走 lui/%hi + addiu/%lo 绝对寻址，objdiff 100% 段干净。 */
typedef int M2C_UNK;
extern int func_002e4b58(void);
extern M2C_UNK func_002e90c8(M2C_UNK *);
extern int func_002e4578(int);
extern void func_002f7b68(int, int, int);
extern M2C_UNK D_009CEB70;

void func_002e19b8(int a, int b, int c)
{
    *(int *)b = 0;
    *(int *)c = 0;
    if (func_002e4b58() != 1) {
        func_002e90c8(&D_009CEB70);
        return;
    }
    {
        int r = func_002e4578(a);
        int v;
        if (r != 0) {
            int w;
            func_002f7b68(r, b, c);
            v = *(int *)c;
            if (v >= 4) {
                w = *(int *)b + 4;
                *(int *)c = v - 4;
                *(int *)b = w;
            }
        }
    }
}
