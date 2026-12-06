typedef short s16;
int func_0019e0b8(void *a0, int a1);
int func_0019e078(void *entry, void *a0, int a1, int a2, int a3);
extern char D_00794048[];
int func_0019e154(void *a0, int a1, int a2, int a3) {
    if (func_0019e0b8(a0, 0) == 0) { return 0; }
    return func_0019e078(D_00794048 + *(s16 *)a0 * 0x1C, a0, a1, a2, a3) >= 0;
}
