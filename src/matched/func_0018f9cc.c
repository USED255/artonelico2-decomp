/* func_0018f9cc : accessor over the D_00BB8938 (8 shorts + 16 bytes + count) table. */
struct T { short tab[8]; signed char f10[16]; signed char n; signed char m; };
extern struct T D_00BB8938;
extern int func_0018f660(int);
void func_0018f9cc(int v, int x) {
    int i = func_0018f660(v);
    if (i >= 0) D_00BB8938.f10[i] = x;
}
