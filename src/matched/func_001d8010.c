/* match-6000-nt57: genuine C; m2c draft + struct-member-offset at +0x30 (u8 pad[0x30]; s32 field); 100% objdiff, defined True, bad_sections [], relocs match; re-scored from landed path. No whole-function __asm__. */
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

M2C_UNK func_001b39bc(M2C_UNK);                     /* extern */
M2C_UNK func_001b5984(s32);                         /* extern */
M2C_UNK func_001b5b2c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_001b5cd4(s32);                         /* extern */
s32 func_001d7b04();                                /* extern */
M2C_UNK func_001d859c(s32, s32, M2C_UNK);           /* extern */
struct S1d80 { u8 pad[0x30]; s32 field; };
extern M2C_UNK D_007A0A00;

void func_001d8010(u32 dummy0, s32 arg1, M2C_UNK arg2) {
    s32 temp_s3;
    s32 temp_v0;

    temp_s3 = ((struct S1d80 *)((arg1 * 0x34) + (char *)&D_007A0A00))->field;
    temp_v0 = func_001d7b04();
    if ((temp_v0 != 0) && (temp_s3 != 0)) {
        func_001b5984(arg1);
        func_001b39bc(arg2);
        func_001d859c(temp_s3, temp_v0, arg2);
        func_001b5b2c(temp_v0 + 4, arg1, arg2);
        func_001b5cd4(temp_v0);
    }
}
