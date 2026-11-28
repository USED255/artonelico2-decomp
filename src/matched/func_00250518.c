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

M2C_UNK baseelf_87();                               /* extern */
M2C_UNK func_0011299c(s32);                         /* extern */
s32 func_001129d8();                                /* extern */
M2C_UNK func_0011f118(s32, void **);                /* extern */
s32 func_0024e61c();                                /* extern */
s32 func_0024e668();                                /* extern */
s32 func_0024e6fc(M2C_UNK);                         /* extern */

void func_00250518(s32 arg0, void **arg1) {
    s32 temp_s3;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;

    baseelf_87();
    temp_s3 = func_001129d8();
    temp_s1 = *arg1;
    M2C_FIELD(temp_s1, s32 *, 0x130) = func_0024e61c();
    temp_s1_2 = *arg1;
    M2C_FIELD(temp_s1_2, s32 *, 0x190) = func_0024e668();
    temp_s1_3 = *arg1;
    M2C_FIELD(temp_s1_3, s32 *, 0x280) = func_0024e6fc(1);
    temp_s1_4 = *arg1;
    M2C_FIELD(temp_s1_4, s32 *, 0x310) = func_0024e6fc(5);
    temp_s1_5 = *arg1;
    M2C_FIELD(temp_s1_5, s32 *, 0x3A0) = func_0024e6fc(3);
    temp_s1_6 = *arg1;
    M2C_FIELD(temp_s1_6, s32 *, 0x430) = func_0024e6fc(0);
    temp_s1_7 = *arg1;
    M2C_FIELD(temp_s1_7, s32 *, 0x4C0) = func_0024e6fc(2);
    temp_s1_8 = *arg1;
    M2C_FIELD(temp_s1_8, s32 *, 0x550) = func_0024e6fc(4);
    func_0011f118(arg0, arg1);
    func_0011299c(temp_s3);
}
