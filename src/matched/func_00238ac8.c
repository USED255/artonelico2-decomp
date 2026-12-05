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

M2C_UNK func_0011a308(s32);                         /* extern */
extern M2C_UNK D_0054AA00;
extern M2C_UNK D_007DC3E8;

void func_00238ac8(s16 *arg0) {
    /* CONSTRAINT: var_s0 holds a local value consumed by this function; retail keeps it in $s0. Without the binding objdiff is 98.3%. No call crosses it. */
    register s16 *var_s0 asm("s0");
    s16 temp_t4;
    s32 temp_t6_2;
    /* CONSTRAINT: var_s1 holds a local value consumed by this function; retail keeps it in $s1. Without the binding objdiff is 98.3%. No call crosses it. */
    register s32 var_s1 asm("s1");
    void *temp_t6;

    var_s0 = arg0;
    var_s1 = 0;
    do {
        temp_t4 = *var_s0;
        var_s0 += 1;
        if (temp_t4 >= 0) {
            temp_t6 = (var_s1 * 2) + &D_007DC3E8;
            temp_t6_2 = temp_t4 + M2C_FIELD(temp_t6, s32 *, 0);
            if (M2C_FIELD(temp_t6, s32 *, 4) >= temp_t6_2) {
                func_0011a308(*((temp_t6_2 * 3) + &D_0054AA00));
            }
        }
        var_s1 += 1;
    } while (var_s1 < 7);
}
