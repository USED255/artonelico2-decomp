/* 手工匹配：game ee-gcc 3.2 默认 -O2；8 参包装把 D_009DFC90 插到第 7 参，
   原第 7 参右移到第 8 参、原第 8 参经栈作为第 9 参传入。objdiff 100%，段干净。 */
extern int D_009DFC90;
extern void func_001142ac(int, int, int, int, int, int, int, int, int);

void func_001145b0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    func_001142ac(a0, a1, a2, a3, a4, a5, D_009DFC90, a6, a7);
}
