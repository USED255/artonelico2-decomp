/* func_00246d08 : twin of func_00246c94 using D_007EAD9C, func_0024795c and
 * func_002473cc; the fifth argument of func_00246a90 is 1 here. */
extern int D_007EAD9C;
extern int func_0024795c(int);
extern int func_00246a90(int, int, int, int, int);
extern void func_002473cc(int, int, int);
extern int func_00247B20(int);

int func_00246d08(int a, int b, int c)
{
    int r = func_0024795c(a);
    int x = func_00246a90(D_007EAD9C, b, c, r, 1);
    if (x != 0) func_002473cc(a, 3, 1);
    return func_00247B20(a);
}
