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

M2C_UNK func_0011f118();                            /* extern */
extern M2C_UNK D_00806D60;
extern M2C_UNK D_009C6E50;

void func_0029db30(s32 dummy0, void *arg1) {
    s32 temp_t1;
    s32 temp_t3;
    s32 var_t2;
    s32 var_t4;
    void *temp_t6;

    temp_t1 = M2C_FIELD(arg1, s32 *, 0);
    var_t2 = 0;
    var_t4 = M2C_FIELD(arg1, s32 *, 0x540);
    do {
        temp_t3 = *((var_t2 * 1) + &D_00806D60);
        if (var_t2 < M2C_FIELD(arg1, s32 *, 0x530)) {
            temp_t6 = arg1 + (var_t4 << 6) + 0x30;
            var_t4 += 1;
            M2C_FIELD(((temp_t3 * 0x30) + temp_t1), void **, 0x18) = temp_t6;
            if (var_t4 >= 0x14) {
                var_t4 = 0;
            }
        } else {
            M2C_FIELD(((temp_t3 * 0x30) + temp_t1), M2C_UNK **, 0x18) = &D_009C6E50;
        }
        var_t2 += 1;
    } while (var_t2 < 5);
    func_0011f118();
}
