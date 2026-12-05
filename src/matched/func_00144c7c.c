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

M2C_UNK func_001444ac(s32, void *);                 /* extern */
M2C_UNK func_00144bc0(void *);                      /* extern */

void func_00144c7c(s32 arg0, void *arg1) {
    s16 var_s2;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 var_s3;
    u8 temp_t7;
    void *temp_t6;
    void *temp_t6_2;
    void *temp_t7_2;
    void *temp_t7_3;

    var_s3 = 0;
    temp_t6 = M2C_FIELD(arg1, void **, 8);
    var_s2 = 0;
    temp_t7 = M2C_FIELD(temp_t6, u8 *, 4);
    M2C_FIELD(arg1, u8 *, 0x85D) = temp_t7;
    temp_t5 = M2C_FIELD(temp_t6, s32 *, 0);
    if (temp_t5 != 0) {
        if ((s8) temp_t7 >= 0) {
            temp_t7_2 = ((s16) M2C_FIELD(temp_t6, unsigned short *, 4) * 0x30) + temp_t5 + 0x60;
            var_s3 = M2C_FIELD(temp_t7_2, s32 *, 0x14);
            var_s2 = M2C_FIELD(temp_t7_2, s16 *, 6);
        }
        func_00144bc0(arg1);
    }
    func_001444ac(arg0, arg1);
    temp_t6_2 = M2C_FIELD(arg1, void **, 8);
    temp_t5_2 = M2C_FIELD(temp_t6_2, s32 *, 0);
    if (temp_t5_2 == 0) {
        return;
    }
    if ((s8) M2C_FIELD(arg1, u8 *, 0x85D) >= 0) {
        temp_t7_3 = (M2C_FIELD(temp_t6_2, s16 *, 4) * 0x30) + temp_t5_2 + 0x60;
        M2C_FIELD(temp_t7_3, u32 *, 0x14) = var_s3;
        M2C_FIELD(temp_t7_3, s16 *, 6) = var_s2;
    }
}
