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

M2C_UNK func_00174c88(s32);                         /* extern */
M2C_UNK func_0017a410(s32);                         /* extern */
M2C_UNK func_00203fb0(s32);                         /* extern */
M2C_UNK func_00260a8c(s32);                         /* extern */
M2C_UNK func_00261b6c(s32);                         /* extern */
M2C_UNK func_00266818(s32);                         /* extern */
M2C_UNK func_00266a6c(s32);                         /* extern */
M2C_UNK func_0026828c(s32);                         /* extern */
M2C_UNK func_0028e190(s32);                         /* extern */

void baseelf_109(s32 arg0) {
    /* CONSTRAINT: var_s0 holds a local value consumed by this function; retail keeps it in $s0. Without the binding objdiff is 99.3%. No call crosses it. */
    register s32 var_s0 asm("s0");
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_t6;
    void *temp_t6;

    var_t6 = 0 * 0xE8;
    var_s0 = 0;
    do {
        var_t6 = var_s0 * 0xE8;
        temp_t6 = var_t6 + arg0;
        M2C_FIELD(temp_t6, s64 *, 0x1AE0) = (s64) (M2C_FIELD(temp_t6, s64 *, 0x1AE0) & (s32)0xFEFFFFFF);
        var_s0 += 1;
    } while (var_s0 < 4);
    var_s0_2 = 0;
    do {
        func_0017a410(arg0 + (var_s0_2 * 0x410) + 0x1DA0);
        var_s0_2 += 1;
    } while (var_s0_2 < 0x40);
    var_s0_3 = 0;
    do {
        func_00203fb0(arg0 + (var_s0_3 << 5) + 0x121A0);
        var_s0_3 += 1;
    } while (var_s0_3 < 0xA);
    var_s0_4 = 0;
    do {
        func_00174c88(arg0 + (var_s0_4 * 0x48) + 0x122E0);
        var_s0_4 += 1;
    } while (var_s0_4 < 4);
    var_s0_5 = 0;
    do {
        func_00266818(arg0 + (var_s0_5 << 5) + 0x12400);
        var_s0_5 += 1;
    } while (var_s0_5 < 4);
    var_s0_6 = 0;
    do {
        func_00260a8c(arg0 + (var_s0_6 * 0x830) + 0x12480);
        var_s0_6 += 1;
    } while (var_s0_6 < 0xC);
    func_00261b6c(arg0 + 0x186C0);
    func_0026828c(arg0 + 0x375C0);
    func_00266a6c(arg0 + 0x3DC50);
    func_0028e190(arg0 + 0x3DC90);
}
