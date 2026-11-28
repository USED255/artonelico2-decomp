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

s32 func_00131f28(void *);                          /* extern */
M2C_UNK func_001333e4();                            /* extern */
M2C_UNK func_00133678(void *, void *);              /* extern */

s32 func_0013354c(s32 dummy0, void *arg1, void *arg2) {
    s32 temp_t7;
    s32 temp_t7_2;
    s32 var_v0;
    u16 temp_t6_2;
    u8 temp_t6;
    void *temp_t5;
    void *temp_t5_2;

    M2C_FIELD(arg2, s32 *, 0x20) = 0;
    var_v0 = 1;
    temp_t7 = M2C_FIELD(arg2, s32 *, 0x30) + 1;
    M2C_FIELD(arg2, u32 *, 0x30) = temp_t7;
    if (temp_t7 < (M2C_FIELD(arg1, u16 *, 0x20) + 1)) {
        temp_t5 = M2C_FIELD(arg2, void **, 0x24);
        temp_t6 = M2C_FIELD(temp_t5, u8 *, 0);
        if ((temp_t6 != 0x20) && ((temp_t6 != 0x81) || (M2C_FIELD(temp_t5, u8 *, 1) != 0x40))) {
            func_001333e4();
        }
        temp_t6_2 = M2C_FIELD(arg1, u16 *, 0x1E);
        temp_t7_2 = M2C_FIELD(arg2, s32 *, 0x34) + 1;
        M2C_FIELD(arg2, u32 *, 0x34) = temp_t7_2;
        M2C_FIELD(arg2, s32 *, 0x20) = (s32) temp_t6_2;
        if ((temp_t7_2 >= (s32) temp_t6_2) && (func_00131f28(M2C_FIELD(arg2, void **, 0x24) + 2) == 0) && ((temp_t5_2 = M2C_FIELD(arg2, void **, 0x24), (M2C_FIELD(temp_t5_2, u8 *, 2) != 0x43)) || (M2C_FIELD(temp_t5_2, u8 *, 3) != 0x52))) {
            func_00133678(arg1, arg2);
        } else {
            M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) + ((s32) ((M2C_FIELD(arg1, u16 *, 0x1A) + ((s32) (M2C_FIELD(arg1, u16 *, 0x16) * M2C_FIELD(arg2, u16 *, 0x3C)) / 100)) * M2C_FIELD(arg1, u16 *, 0xB8)) / 100));
        }
        var_v0 = 0;
    }
    return var_v0;
}
