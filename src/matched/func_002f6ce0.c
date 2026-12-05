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

M2C_UNK func_002f6da8(void *);                      /* extern */
M2C_UNK func_002fddb0(void *, M2C_UNK);             /* extern */

void func_002f6ce0(void *arg0, s32 *arg1, s32 arg2) {
    /* CONSTRAINT: tmpv holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 99.8%. No call crosses it. */
    register s32 tmpv asm("v0");
    /* CONSTRAINT: var_s2 holds a local value consumed by this function; retail keeps it in $s2. Without the binding objdiff is 99.8%. No call crosses it. */
    register s32 * var_s2 asm("s2");
    s32 var_s1;
    void *var_s0;

    var_s0 = arg0;
    if (arg2 > 0) {
        var_s2 = arg1;
        var_s1 = arg2;
        do {
            M2C_FIELD(var_s0, s32 *, 0) = 0;
            var_s1 -= 1;
            M2C_FIELD(var_s0, s32 *, 4) = 0;
            func_002fddb0(var_s0 + 0xC, 0);
            tmpv = (s32) *var_s2; M2C_FIELD(var_s0, s32 *, 8) = tmpv;
            M2C_FIELD(var_s0, s32 *, 0x38) = 0;
            var_s2 += 1;
            M2C_FIELD(var_s0, s32 *, 0x3C) = 1;
            M2C_FIELD(var_s0, s32 *, 0x40) = 0;
            M2C_FIELD(var_s0, s32 *, 0x44) = 0;
            M2C_FIELD(var_s0, s32 *, 0x48) = 0;
            M2C_FIELD(var_s0, s32 *, 0x4C) = 0;
            M2C_FIELD(var_s0, s32 *, 0x50) = 0;
            M2C_FIELD(var_s0, s32 *, 0x58) = -1;
            func_002f6da8(var_s0 + 0x5C);
            M2C_FIELD(var_s0, s64 *, 0xE0) = -1;
            M2C_FIELD(var_s0, s16 *, 0xE8) = 0;
            M2C_FIELD(var_s0, s32 *, 0xEC) = 0;
            var_s0 += 0xF0;
        } while (var_s1 != 0);
    }
}
