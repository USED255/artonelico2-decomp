/* func_002e0c48 : call func_002e4578(a0,a1,a2), read the 0x54C field of a0,
 * then branch on a1: zero tail-calls func_002f04d8(r,0,0), nonzero calls
 * func_002de858(field,a1) and tail-calls func_002f04d8(r,&func_002E0D10,a0).
 * The early-return shape gives the retail bnez; -G0 materialises the nested
 * symbol as lui/ori.  ee-gcc 2.96 (CRI): objdiff 100%, clean sections. */
extern int func_002e4578(int, int, int);
extern void func_002de858(int, int);
extern int func_002f04d8(int, void *, void *);
extern char func_002E0D10;

struct S { char pad[0x54C]; int f54C; };

int func_002e0c48(int a, int b, int c)
{
    int r = func_002e4578(a, b, c);
    int v = ((struct S *)a)->f54C;
    if (b == 0)
        return func_002f04d8(r, 0, 0);
    func_002de858(v, b);
    return func_002f04d8(r, &func_002E0D10, (void *)a);
}
