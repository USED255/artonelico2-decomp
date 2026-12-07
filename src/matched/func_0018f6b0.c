/* func_0018f6b0 : accessor over the D_00BB8938 (8 shorts + 16 bytes + count) table. */
struct T { short tab[8]; signed char f10[16]; signed char n; signed char m; };
extern struct T D_00BB8938;
int func_0018f6b0(int i) {
    if (i >= 0 && i < D_00BB8938.n) return D_00BB8938.tab[i];
    return -1;
}
