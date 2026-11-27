/* 两段清零循环（4 字节步长 0x4D0 次 + 8 字节步长 0xF3 次）+ 两次调用 +
 * 末尾绝对寻址 -1 字节写；夹钳写成 if(n>=4)n=4，末尾地址拆成局部基址指针 r[-1]；
 * game -Os，objdiff 100%、段干净。 */
typedef char s8;
typedef int s32;
extern char D_00BB9298[];
extern char D_00C07888[];
extern char D_00C06E40[];
extern void func_0018e8f8(int, int);
extern void func_00270df4(int, int);

void func_00260670(int a0, int a1) {
    s32 n = a0;
    s32 i;
    if (n >= 4) n = 4;
    for (i = 0; i < 0x4D0; i++) *(s8 *)(D_00BB9298 + i * 4) = 0;
    for (i = 0; i < 0xF3; i++) *(s8 *)(D_00C07888 + i * 8) = 0;
    func_0018e8f8(n, 1);
    func_00270df4(n, 0);
    char *b = D_00C06E40;
    char *r = b + n * 0xA + a1;
    r[-1] = -1;
}
