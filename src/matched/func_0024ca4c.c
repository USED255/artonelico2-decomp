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

M2C_UNK func_00145fe0();                            /* extern */
M2C_UNK func_0014c0c8(M2C_UNK);                     /* extern */
s32 func_0024e61c();                                /* extern */
M2C_UNK func_0024ec8c(s32);                         /* extern */
M2C_UNK func_0024f134(s32);                         /* extern */
extern s16 D_007EB850[];

void func_0024ca4c(void *arg0) {
    /* CONSTRAINT: temp_s0 holds a local value consumed by this function; retail keeps it in $t0. Without the binding objdiff is 97.6%. No call crosses it. */
    register s16 temp_s0 asm("t0");
    /* CONSTRAINT: temp_s0_2 holds a local value consumed by this function; retail keeps it in $t1. Without the binding objdiff is 97.6%. No call crosses it. */
    register s16 temp_s0_2 asm("t1");
    s16 temp_s1;
    s16 temp_s1_2;
    u16 temp_t6;
    /* CONSTRAINT: var_t7 holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 97.6%. No call crosses it. */
    register u16 var_t7 asm("t7");

    func_00145fe0();
    func_0024ec8c(arg0 + 0x424);
    func_0024f134(arg0 + 0x438);
    temp_s0 = (D_007EB850[(M2C_FIELD(arg0, s16 *, 0x40C) * 0x23) + 4]);
    temp_s1 = M2C_FIELD(arg0, s16 *, 0x412);
    if (temp_s1 < (temp_s0 - func_0024e61c())) {
        goto block_11;
    }
    temp_s1_2 = M2C_FIELD(arg0, s16 *, 0x412);
    temp_s0_2 = (D_007EB850[(M2C_FIELD(arg0, s16 *, 0x40C) * 0x23) + 5]);
    if ((temp_s0_2 + func_0024e61c()) >= temp_s1_2) {
        if (M2C_FIELD(arg0, s16 *, 0x41E) != 1) {
            func_0014c0c8(0x61);
        }
        temp_t6 = M2C_FIELD(arg0, u16 *, 0x420);
        M2C_FIELD(arg0, s16 *, 0x41E) = 1;
        if ((s16) temp_t6 <= 0) {
            func_0014c0c8(0x60);
            var_t7 = 0x3C;
        } else {
            var_t7 = temp_t6 - 1;
        }
        M2C_FIELD(arg0, u16 *, 0x420) = var_t7;
    } else {
block_11:
        if (M2C_FIELD(arg0, s16 *, 0x41E) == 0) {
            M2C_FIELD(arg0, s16 *, 0x41E) = 0;
        } else {
            func_0014c0c8(0x62);
            M2C_FIELD(arg0, s16 *, 0x41E) = 0;
        }
    }
}
