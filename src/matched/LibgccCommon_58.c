/* LibgccCommon_58 @ 0x0035CD78（0x80 帧）：
 * 两个 double 由 LibgccCommon_63 展开到两个 0x20 结构，
 * func_0035cdd0 三参合并后由 LibgccCommon_62 折回 double。
 * game（ee-gcc 3.2）默认 -O2，objdiff 100%、段干净、重定位集一致。 */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

typedef struct { s32 a, b, c; s64 d; char pad[8]; } D;
extern void LibgccCommon_63(double *, D *);
extern D *func_0035cdd0(D *, D *, D *);
extern double LibgccCommon_62(D *);

double LibgccCommon_58(double a, double b) {
    D x, y, z;
    LibgccCommon_63(&a, &x);
    LibgccCommon_63(&b, &y);
    return LibgccCommon_62(func_0035cdd0(&x, &y, &z));
}
