/* T5 attempt 5: implicit short truncation for store; -Os. */
extern int func_00101528(int);
extern int func_002b5f18(int, int, int, int, int, int, int, int);
extern void func_0010c15c(void);
extern void eekernel_110(int);
extern void func_002b5c00(int, int);
extern void func_002b6240(int, int);
void func_00132c10(int a, char *p)
{
    p[0x3A] = 2;
    p[0x38] = 1;
    int v = func_00101528(2);
    *(short *)(p + 0x2E) = v;
    *(short *)(p + 0x2A) = 0;
    func_002b5f18(*(int *)(p + 0x24), (short)v, 1, 0, 0, 0, 0x10, 2);
    func_0010c15c();
    eekernel_110(0);
    func_002b5c00(0, 0);
    func_002b6240(*(int *)(p + 0x24), a);
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x1C) = a;
}
