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

M2C_UNK func_0018d37c();                            /* extern */
s32 func_0018dcec(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0018dd10(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0018dd88(s32);                         /* extern */
M2C_UNK func_0018e090(s32);                         /* extern */
M2C_UNK func_0018e218(s32);                         /* extern */
extern M2C_UNK D_00BB8578;

void func_0018e420(s32 arg0) {
    register s32 temp_s1 asm("s1");
    register s32 temp_t6 asm("t6");
    s32 var_t3;
    void *temp_t5;
    void *temp_t6_2;

    func_0018d37c();
    temp_s1 = func_0018dcec(arg0, 0);
    func_0018e090(arg0);
    var_t3 = 0;
    do {
        temp_t6 = ((arg0 * 0x3C) + var_t3) * 2;
        temp_t6_2 = temp_t6 + (char *)&D_00BB8578;
        var_t3 += 1;
        temp_t5 = temp_t6_2 + 0x42;
        M2C_FIELD(temp_t5, u16 *, 4) = (u16) (M2C_FIELD(temp_t5, u16 *, 4) + M2C_FIELD(temp_t6_2, int *, 0x64));
    } while (var_t3 < 4);
    func_0018e218(arg0);
    func_0018dd10(arg0, 0, temp_s1);
    func_0018dd10(arg0, 1, func_0018dcec(arg0, 0x12));
    func_0018dd88(arg0);
}
