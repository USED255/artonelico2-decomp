/* 手工匹配：CRI ee-gcc 2.96 -Os -G0；六个相邻的 64 位全局各写 1，绝对寻址。 */
extern volatile long long D_0081FDA8, D_0081FDB8, D_0081FDC8;
extern volatile long long D_0081FDD8, D_0081FDE8, D_0081FDF8;

void func_00321988(void)
{
    D_0081FDA8 = 1;
    D_0081FDB8 = 1;
    D_0081FDC8 = 1;
    D_0081FDD8 = 1;
    D_0081FDE8 = 1;
    D_0081FDF8 = 1;
}
