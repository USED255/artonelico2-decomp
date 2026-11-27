/* func_0018fc28 : call func_0018f660(a,b) and func_0018f660(b) (the latter is
 * deliberately prototyped without arguments so the old a1 register survives),
 * then swap the bytes at D_00BB8938[a+0x10] and D_00BB8938[b+0x10] when a!=b
 * and both indices are nonnegative.  game ee-gcc 3.2 with default flags gives
 * the exact lbu/lb/sb ordering; objdiff 100% and the object is section-clean. */
extern int func_0018f660();
extern char D_00BB8938[];

void func_0018fc28(int a, int b)
{
    int x;
    int y;
    char tmp;
    x = func_0018f660(a, b);
    y = func_0018f660(b);
    if (a == b) return;
    if (x < 0 || y < 0) return;
    tmp = D_00BB8938[x + 0x10];
    D_00BB8938[x + 0x10] = D_00BB8938[y + 0x10];
    D_00BB8938[y + 0x10] = tmp;
}
