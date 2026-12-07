/* func_0018f82c : accessor over the D_00BB8938 (8 shorts + 16 bytes + count) table. */
struct T { short tab[8]; signed char f10[16]; signed char n; signed char m; };
extern struct T D_00BB8938;
extern int func_0018f660(int);
int func_0018f82c(int v) {
    int i;
    i = func_0018f660(v);
    if (i >= 0) return D_00BB8938.f10[i];
    return -1;
}
