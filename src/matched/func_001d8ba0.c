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

extern s32 D_0079C900;
extern s32 D_0079C904;
extern s32 D_0079C908;
extern s32 D_0079C90C;
extern s32 D_0079C910;
extern s32 D_0079C914;
extern s32 D_0079C918;
extern s32 D_0079C91C;
extern s32 D_0079C920;
extern M2C_UNK D_007A0A00;

void func_001d8ba0(void) {
    s32 var_t5;
    void *temp_t6;

    var_t5 = 0;
    D_0079C900 = 0;
    D_0079C904 = 0;
    D_0079C908 = 0;
    D_0079C90C = 0;
    D_0079C910 = 0;
    D_0079C914 = 0;
    D_0079C918 = 0;
    D_0079C91C = 0;
    D_0079C920 = 0;
    do {
        temp_t6 = (var_t5 * 0x34) + (char *)&D_007A0A00;
        var_t5 += 1;
        M2C_FIELD(temp_t6, s32 *, 0x30) = 0;
    } while (var_t5 < 0x223);
}
