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

M2C_UNK baseelf_153(s32, M2C_UNK *, s32, s32);      /* extern */
M2C_UNK func_0011299c(u8);                          /* extern */
M2C_UNK func_0011e468(M2C_UNK *, M2C_UNK);          /* extern */
s16 func_0027afdc(s8);                              /* extern */
extern s16 D_003C6878[];
extern s16 D_0054AA00[];

void func_0027ac24(s32 arg0, void *arg1) {
    s16 temp_v0;
    s8 temp_t7_2;
    u8 temp_t7;

    if (M2C_FIELD(arg1, s64 *, 0x40) & 0x01000000) {
        temp_t7 = M2C_FIELD(arg1, u8 *, 0);
        if (temp_t7 != 0) {
            func_0011299c(temp_t7);
            func_0011e468(&D_003C6878, -1);
            temp_t7_2 = M2C_FIELD(arg1, s8 *, 0x41);
            if (temp_t7_2 >= 0) {
                temp_v0 = func_0027afdc(temp_t7_2);
                D_003C6878[28] = temp_v0;
                __asm__ volatile("");
                D_003C6878[4] = temp_v0;
            }
            if (M2C_FIELD(arg1, s64 *, 0x40) & 0x08000000) {
                baseelf_153(arg0, &D_003C6878, M2C_FIELD(arg1, s16 *, 6) + D_0054AA00[676], M2C_FIELD(arg1, s16 *, 8) + D_0054AA00[677]);
            }
            func_0011299c(0x80U);
        }
    }
}
