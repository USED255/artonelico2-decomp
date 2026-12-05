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

void *func_00264040();                              /* extern */
extern void *D_009DFCD4;

void func_0026434c(s16 dummy0, s32 arg1, s128 *arg2) {
    s32 temp_t7;
    void *temp_v0;

    temp_v0 = func_00264040();
    if (temp_v0 != NULL) {
        temp_t7 = M2C_FIELD(((arg1 * 0xB0) + D_009DFCD4), s32 *, 0x14);
        if (temp_t7 >= 0) {
            M2C_FIELD(temp_v0, s16 *, 0) = 0;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(D_009DFCD4, s32 *, 0x44C0) + (temp_t7 << 7));
            /* CONSTRAINT: v128 holds a local value consumed by this function; retail keeps it in $$8. Without the binding objdiff is 95.9%. No call crosses it. */
            register s128 v128 asm("$8"); register s128 *d128p asm("$14"); register s128 *s128p asm("$17");
            s128p = arg2; d128p = (s128 *)((char *)temp_v0 + 0x10);
            __asm__ volatile("" : "+r"(d128p), "+r"(s128p));
            v128 = *s128p; *d128p = v128;
        }
    }
}
