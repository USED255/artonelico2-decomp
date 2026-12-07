/* func_0018fc28 : swap the f10[] entries of two looked-up ids (no-op when invalid). */
struct T { short tab[8]; signed char f10[16]; signed char n; signed char m; };
extern struct T D_00BB8938;
extern int func_0018f660(int);
void func_0018fc28(int a, int b) {
    int i = func_0018f660(a);
    int j = func_0018f660(b);
    if (a == b) return;
    if (i < 0 || j < 0) return;
    {
        signed char t = D_00BB8938.f10[i];
        D_00BB8938.f10[i] = D_00BB8938.f10[j];
        D_00BB8938.f10[j] = t;
    }
}
