extern int func_00193074(int a, int b);
extern int func_0018d9e0(int a);
extern int func_00192e60(int a);
int func_0018dae4(int a0, int a1)
{
    int a = func_00193074(a0, a1);
    int b = func_0018d9e0(a0);
    if (a >= 0 && func_00192e60(b + (a << 1)) != 0) return a;
    return -1;
}
