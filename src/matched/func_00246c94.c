/* func_00246c94 : call func_0024790c(a), feed its result plus (b,c) and a zero
 * fifth argument to func_00246a90 with the D_007EAD98 global as first argument;
 * on a nonzero result issue func_00247288(a,3,1), then tail-forward a to
 * func_00247B18. */
extern int D_007EAD98;
extern int func_0024790c(int);
extern int func_00246a90(int, int, int, int, int);
extern void func_00247288(int, int, int);
extern int func_00247B18(int);

int func_00246c94(int a, int b, int c)
{
    int r = func_0024790c(a);
    int x = func_00246a90(D_007EAD98, b, c, r, 0);
    if (x != 0) func_00247288(a, 3, 1);
    return func_00247B18(a);
}
