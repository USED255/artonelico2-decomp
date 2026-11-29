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

s32 func_002252a0();                                /* extern */
M2C_UNK func_00270e6c(void *, s32);                 /* extern */

void func_00225384(void *arg0) {
    s32 var_t5;
    void *temp_t7;

    M2C_FIELD(arg0, s32 *, 0x410) = 5;
    func_00270e6c(arg0 + 0xF1C4, func_002252a0());
    M2C_FIELD(arg0, u8 *, 0xF1D9) = (u8) M2C_FIELD(arg0, u8 *, 0xF1DB);
    M2C_FIELD(arg0, s8 *, 0xF1DA) = 0x10;
    var_t5 = 0;
    do {
        temp_t7 = (var_t5 * 0x1E) + (s32)arg0 + 0xF1F0;
        M2C_FIELD(temp_t7, u8 *, 1) = (u8) M2C_FIELD(temp_t7, u8 *, 3);
        M2C_FIELD(temp_t7, s8 *, 2) = 0x10;
        var_t5 += 1;
    } while (var_t5 < 4);
}
