/* 多守卫 + 全局表初始化：以 a 为下标查 D_009E3F80，为零则直接返回；
 * 非零时两连调用 func_0014e204(a+0xD0)/(a+0x20)，随后按目标写序
 * D_009E3F60=-1、D_009E3F90=0、D_009E3FB0=0、D_009E3FA0=0 清零/置位。
 * 关键：D_009DC030 必须写成 .sdata weak 定义才出 %gp_rel(D)(gp) 重定位；
 * 守卫写成 if(a==0) 才生成目标的 bnez 跳过形态。game + -Os，objdiff 100% 段干净。 */
extern void func_0014e204(int, int);
extern int D_009E3F80[], D_009E3FA0[], D_009E3F60[], D_009E3F90[], D_009E3FB0[];
int D_009DC030 __attribute__((section(".sdata"), weak));

void func_0014add4(int a)
{
    if (D_009E3F80[a] == 0) return;
    func_0014e204(a + 0xD0, 0);
    func_0014e204(a + 0x20, 0);
    if (a == 0) D_009DC030 = -1;
    D_009E3F80[a] = 0;
    D_009E3F60[a] = -1;
    D_009E3F90[a] = 0;
    D_009E3FB0[a] = 0;
    D_009E3FA0[a] = 0;
}
