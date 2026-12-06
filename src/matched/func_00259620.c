extern signed char D_00BB93B0;
extern int func_0025bde0(int);
extern int func_00192244(int);
int func_00259620(int a)
{
    int x;
    if (a != 0x5C) return func_00192244(a);
    if (func_0025bde0(a) == 0) {
        x = 0x5C;
        if (D_00BB93B0 == 0) goto end;
    }
    x = 0x74;
end:
    return func_00192244(x);
}
