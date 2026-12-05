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

M2C_UNK func_0014dc08(M2C_UNK, s32);                /* extern */
M2C_UNK func_0014e160(s32);                         /* extern */
M2C_UNK func_0014e4cc(s32);                         /* extern */
M2C_UNK func_0014eb78();                            /* extern */
extern s32 D_0058A4F4;
extern s32 D_009DFCBC;
extern M2C_UNK D_009E5340;

void func_0014e8d8(s32 arg0) {
    s32 temp_s2;
    void *temp_s1;

    temp_s1 = (arg0 * 0xa) + &D_009E5340;
    temp_s2 = M2C_FIELD(temp_s1, s32 *, 0);
    if (temp_s2 >= 0) {
        if (M2C_FIELD(temp_s1, s32 *, 4) == 2) {
            func_0014eb78();
        }
        func_0014e160(arg0);
        func_0014dc08(0, temp_s2);
        M2C_FIELD(temp_s1, s32 *, 4) = 0;
        func_0014e4cc(arg0);
        if (temp_s2 == D_009DFCBC) {
            D_009DFCBC = -1;
        }
        M2C_FIELD(temp_s1, s32 *, 0) = -1;
        D_0058A4F4 = -1;
    }
}
