/* match-6000-nt57: genuine C; canonical m2c draft 100% objdiff (cri -O3 -G0). objdiff 100.00000%, defined True, bad_sections [], relocs match; re-scored from landed path. No __asm__. */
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

s32 func_002e4110();                                /* extern */
M2C_UNK func_002e4190();                            /* extern */
M2C_UNK func_002e41b0(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_002e4290(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002e4388(M2C_UNK);                     /* extern */
extern s32 D_00818110;
extern M2C_UNK D_00A22C40;
extern M2C_UNK D_00A26C40;

void func_002e3fd0(void) {
    s32 temp_v0;

    temp_v0 = func_002e4110();
    if ((temp_v0 == 1) && (D_00818110 != temp_v0)) {
        func_002e4190();
        func_002e41b0(0, 0x4000, &D_00A22C40);
        func_002e4388(8);
        func_002e4290(&D_00A26C40, 0x4000, 0);
        func_002e4388(9);
        D_00818110 = temp_v0;
    }
}
