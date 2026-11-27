/* 双错误码尾调：首轮 func_002efef8 失败尾调 0xFF000181；否则取 p->0x2030->0
 * 作实参，func_00312668 返回非 0 时尾调 0xFF000F12（须写 if(ret!=0){tail;return;}）；
 * cri ee-gcc 2.96 默认 -O2，objdiff 100%、段干净。 */
typedef int s32;
extern int func_002efef8(void *);
extern int func_00312668(int, int, int);
extern void func_002efcd8(int, int);

void func_002f23f8(char *a0, int a1, int a2) {
    int q = 0;
    int ret;
    if (a0 != 0) {
        if (func_002efef8(a0) != 0) {
            func_002efcd8(0, (int)0xFF000181);
            return;
        }
        q = *(int *)(*(int *)(a0 + 0x2030));
    }
    ret = func_00312668(q, a1, (a1 ^ 5) ? a2 : 0);
    if (ret != 0) { func_002efcd8((int)a0, (int)0xFF000F12); return; }
}
