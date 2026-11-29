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

M2C_UNK func_002ec588(void *);                      /* extern */
M2C_UNK func_002eff38();                            /* extern */
M2C_UNK func_002eff70();                            /* extern */
M2C_UNK func_002eff90();                            /* extern */
s32 func_002fb198(s32);                             /* extern */
M2C_UNK func_002fdb80(M2C_UNK *);                   /* extern */
s32 func_002ffd00(void *);                          /* extern */
extern char D_00818300;
extern s32 D_0081835C;

unsigned long long func_002efc00(s32 dummy0) {
    s32 *var_s1;
    long long temp_s0;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;

    var_s1 = (u8 *)&D_0081835C;
    var_s2 = 0;
    var_s0 = 7;
    do {
        temp_v0 = *var_s1;
        var_s1 += 1;
        if (temp_v0 != 0) {
            var_s2 = func_002fb198(temp_v0);
        }
        var_s0 -= 1;
    } while (var_s0 >= 0);
    func_002fdb80(&D_00818300);
    func_002ec588(&D_00818300 + 0x14);
    temp_s0 = func_002ffd00(&D_00818300 + 0x18);
    func_002eff90();
    func_002eff70();
    func_002eff38();
    return (temp_s0 == 0) ? var_s2 : temp_s0;
}
