/* func_0023e338 : pass p plus two stack locals (0x12B and 3) as out-params
 * to func_0023dad4, then run two calls on p+0x19C0 with the first out-param
 * and finally OR 0x40 into the 64-bit flags word at p+0x1A48.  game ee-gcc
 * 3.2 with -Os keeps the two out-params on the stack in the target order. */
extern void func_0023dad4(char *, int *, int *);
extern void func_00125af0(char *);
extern void func_00125c1c(char *, int, int);
void func_0023e338(char *p)
{
    int a = 0x12B, b = 3;
    char *q;
    func_0023dad4(p, &a, &b);
    q = p + 0x19C0;
    func_00125af0(q);
    func_00125c1c(q, a, 0);
    *(long long *)(p + 0x1A48) |= 0x40;
}
