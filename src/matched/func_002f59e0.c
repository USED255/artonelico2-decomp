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

M2C_UNK func_002f3dc8(void *, s32);                 /* extern */
s32 func_002f3e70(void *, s32, s32, M2C_UNK);       /* extern */
M2C_UNK func_002f5ad0();                            /* extern */
M2C_UNK func_002fb140(void *, M2C_UNK, s32);        /* extern */
s32 func_00310058(s32, M2C_UNK);                    /* extern */
s32 func_0033c7c0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

s32 func_002f59e0(void *arg0, M2C_UNK arg1) {
    s32 *temp_s5;
    int temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s3;
    s32 temp_s4;
    /* CONSTRAINT: var_v0 holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 92.0%. No call crosses it. */
    register s32 var_v0 asm("v0");
    void *temp_s6;

    temp_s5 = M2C_FIELD(arg0, s32 **, 0x2030);
    temp_s1 = M2C_FIELD(temp_s5, s32 *, 0);
    func_002f5ad0();
    temp_s4 = func_0033c7c0(arg1, 0, 1);
    temp_s3 = func_00310058(temp_s1, arg1);
    temp_s1_2 = func_0033c7c0(arg1, 0, 1) - temp_s4;
    temp_s6 = (void *)((s8 *)temp_s5 + 0x8C);
    temp_s0 = func_002f3e70(arg0, temp_s3, temp_s1_2, 0xFF000F07);
    func_002f3dc8(arg0, temp_s1_2);
    var_v0 = temp_s0;
    if (temp_s0 == 0) {
        if (M2C_FIELD(temp_s6, s8 *, 0x58) == 0) {
            M2C_FIELD(temp_s5, s32 *, 0x16C) = 1;
        }
        func_002fb140(arg0, 1, M2C_FIELD(temp_s6, s32 *, 0x18));
        var_v0 = 0;
    }
    return var_v0;
}
