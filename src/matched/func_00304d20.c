extern int D_009D11B8;
extern int func_00306938(int a);
extern void func_00306e70(void *a, int b);
extern int func_00304ba8(void *a, void *b);
extern int func_00305a10(void *a, void *b, void *c);
int func_00304d20(void *p, void *q)
{
    if (func_00306938(*(int *)((char *)p + 0x24)) != 1) return func_00305a10(p, q, &D_009D11B8);
    func_00306e70(p, 0x10);
    return func_00304ba8(p, q);
}
