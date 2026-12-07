/* func_00304d98 @ 0x00304D98 : clone of func_00304d20 with a different state word
 * (D_009D11E8) and action id 0x20. */
extern int D_009D11E8;
extern int func_00306938(int a);
extern void func_00306e70(void *a, int b);
extern int func_00304ba8(void *a, void *b);
extern int func_00305a10(void *a, void *b, void *c);
int func_00304d98(void *p, void *q)
{
    if (func_00306938(*(int *)((char *)p + 0x24)) != 1) return func_00305a10(p, q, &D_009D11E8);
    func_00306e70(p, 0x20);
    return func_00304ba8(p, q);
}
