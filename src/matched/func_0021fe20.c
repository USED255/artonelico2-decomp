/* match-6000-bw: game (ee-gcc 3.2) -O1，objdiff 100% / section-clean / relocs match。
 * 手法：s16→s32 计数去掉 sll/sra；指针运算写 (idx*0x30)+(int)base+0x60 使 addu 为乘积在前
 */
/* Fixed preamble for m2c drafts (types and our own shim) */
typedef signed char s8;      typedef unsigned char u8;
typedef short s16;           typedef unsigned short u16;
typedef int s32;             typedef unsigned int u32;
typedef long long s64;       typedef unsigned long long u64;
typedef float f32;           typedef double f64;
typedef unsigned char undefined1;  typedef unsigned short undefined2;
typedef unsigned int undefined4;   typedef unsigned long long undefined8;
typedef unsigned char byte;  typedef unsigned char code;
typedef unsigned int uint;
/* m2c uses s128/u128 for 128-bit integers (lq/sq and MMI). GCC vector mode
   types make assignment and address-of work. */
typedef int s128 __attribute__((mode(V4SI)));
typedef int u128 __attribute__((mode(V4SI)));   /* Same type as s128. This avoids type errors on s128/u128 assignment. */
typedef int          s64_ __attribute__((unused));
#define NULL 0
/* m2c writes `sp` ($29) directly when it cannot turn a stack access into a local
   variable. This placeholder declaration lets the file compile at least. objdiff
   decides the match. Such drafts usually do not match, but they cost nothing extra. */
extern unsigned char *sp;
/* Common placeholder macros for m2c --valid-syntax. We define them here, so the
   output does not depend on headers outside the workspace. */
typedef s32 M2C_UNK;   typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LIKELY(x) (x)
#define M2C_UNLIKELY(x) (x)

s32 func_001eb354(void *, M2C_UNK);                 /* extern */
s32 func_0021b478(void *, s32);                     /* extern */

void func_0021fe20(void *arg0, void *arg1) {
    s32 var_s2;
    s32 var_s0;
    void *temp_t7;

    M2C_FIELD(arg0, u16 *, 0x38) = (u16) M2C_FIELD(arg1, u16 *, 0x1E);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_001eb354(arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = func_001eb354(arg1, 2);
    M2C_FIELD(arg0, s32 *, 0x50) = func_001eb354(arg1, 1);
    M2C_FIELD(arg0, s32 *, 0x54) = func_001eb354(arg1, 3);
    var_s2 = 0;
    var_s0 = 0;
    do {
        if (func_0021b478(arg1, var_s0) > 0) {
            temp_t7 = (void *)((var_s0 * 0x30) + (s32)arg0 + 0x60);
            M2C_FIELD(temp_t7, s16 *, 0xC) = 0;
            M2C_FIELD(temp_t7, s16 *, 8) = var_s2;
            var_s2 += 0x14;
        } else {
            M2C_FIELD(((var_s0 * 0x30) + arg0), s16 *, 0x6C) = -1;
        }
        var_s0 += 1;
    } while (var_s0 < 5);
}
