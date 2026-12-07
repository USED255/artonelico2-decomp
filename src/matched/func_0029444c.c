typedef short s16;
int func_0029ec54(void *a0, void *a1);
int func_001918bc(int a0, int a1);
void func_0027e318(void *a0, int a1, int a2, int a3, int a4, int a5);
int func_0029444c(char *s0) {
    s16 tmp[4];
    int s2 = -1; int s1 = -1;
    int v = *(int *)(s0 + 0x36F0);
    if (v > 0) {
        *(int *)(s0 + 0x36F0) = v - 1;
        if (func_0029ec54(s0 + 0x67A8, tmp) != 0) {
            func_001918bc((int)tmp[2], 1);
            s2 = tmp[2]; s1 = tmp[0];
        }
    }
    func_0027e318(s0 + 0x36F8, 4, s2, 1, s1, 0);
    return -1;
}
