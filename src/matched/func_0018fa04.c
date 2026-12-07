/* func_0018fa04 : accessor over the D_00BB8938 (8 shorts + 16 bytes + count) table. */
struct T { short tab[8]; signed char f10[16]; signed char n; signed char m; };
extern struct T D_00BB8938;
int func_0018fa04(int v) {
    int i;
    for (i = 0; i < D_00BB8938.n; i++)
        if (D_00BB8938.f10[i] == v) return D_00BB8938.tab[i];
    return -1;
}
