extern int D_00A30D94;
extern int D_009D1660;
int func_0030ea28(int, void *);
void func_0030c8f0(void);
void func_0030e790(void);
int func_0030e9e0(int a, void *b)
{
    int r;
    *(volatile int *)&D_00A30D94 = (int)&D_009D1660;
    r = func_0030ea28(a, b);
    if (r) return r;
    func_0030c8f0();
    func_0030e790();
    return 0;
}
