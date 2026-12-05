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

void *baseelf_16(s32);                              /* extern */
M2C_UNK func_001e8854(s32, void *, M2C_UNK);        /* extern */
s32 func_001ec7d8(void *, M2C_UNK);                 /* extern */
extern s32 D_007AF2D0;

void func_002655b4(s32 *arg0, M2C_UNK arg1, s32 arg2) {
    s16 temp_t7_2;
    s32 *var_s1;
    s32 temp_a0;
    s32 temp_t7;
    s32 var_s3;
    void *temp_t6;
    void *temp_v0;

    var_s1 = arg0;
    var_s3 = 9;
    do {
        temp_t7 = *var_s1;
        temp_a0 = temp_t7;
        var_s1 += 0x10;
        if ((temp_t7 != -1) && ((temp_v0 = baseelf_16(temp_a0), temp_t7_2 = M2C_FIELD(temp_v0, s16 *, 0x37A0), (temp_t7_2 == -1)) || (arg2 == temp_t7_2)) && (func_001ec7d8(temp_v0, 3) != 0)) {
            func_001e8854(D_007AF2D0 + 0x63DE0, temp_v0 + 0xA30, arg1);
            temp_t6 = M2C_FIELD(temp_v0, void **, 0xAD0);
            M2C_FIELD(temp_t6, u16 *, 8) = (u16) (M2C_FIELD(temp_t6, u16 *, 8) + 1);
        }
        var_s3 -= 1;
    } while (var_s3 >= 0);
}
