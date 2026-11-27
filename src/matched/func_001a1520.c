/* match-6000-bs: game (ee-gcc 3.2) 默认 -O2，objdiff 100% / section-clean / relocs match。
 * 手法：四个全局字节先存局部变量再清零；func_002391bc 的返回值留到末次
 * func_002391b4 调用；0x4484 的恢复必须放在末次调用之后（m2c 顺序）。 */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

extern char D_00BC0940[];
extern int func_002391bc(void *);
extern int func_002391b4(void *, int);
extern int func_001a15f4();

void func_001a1520(s32 arg0) {
    s32 r;
    s8 a, b, c, d, e;
    a = D_00BC0940[0x447D];
    b = D_00BC0940[0x447E];
    c = D_00BC0940[0x447F];
    d = D_00BC0940[0x38A8];
    D_00BC0940[0x447D] = 0;
    D_00BC0940[0x447E] = 0;
    D_00BC0940[0x447F] = 0;
    D_00BC0940[0x38A8] = 0;
    r = func_002391bc(D_00BC0940 + 0x38CC);
    func_002391b4(D_00BC0940 + 0x38CC, 0);
    e = D_00BC0940[0x4484];
    D_00BC0940[0x4484] = 0;
    func_001a15f4(arg0);
    D_00BC0940[0x447D] = a;
    D_00BC0940[0x447E] = b;
    D_00BC0940[0x447F] = c;
    D_00BC0940[0x38A8] = d;
    func_002391b4(D_00BC0940 + 0x38CC, r);
    D_00BC0940[0x4484] = e;
}
