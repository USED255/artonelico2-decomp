/* match-6000-nt57: genuine C; m2c draft + struct-member-offset at +2 (u8 pad[2]; s16 field); 100% objdiff, defined True, bad_sections [], relocs match; re-scored from landed path. No whole-function __asm__. */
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

extern M2C_UNK D_007E62B0;
extern M2C_UNK D_00BB9298;
struct S23f0 { u8 pad[2]; s16 field; };
extern M2C_UNK D_00C06E78;

s32 func_0023f0dc(s32 arg0) {
    s16 temp_t6;
    s16 temp_t6_2;
    s32 var_v0;
    s8 temp_t6_3;
    void *temp_t5;

    var_v0 = 0;
loop_1:
    temp_t5 = (var_v0 * 0x5) + &D_007E62B0;
    if ((M2C_FIELD(temp_t5, s16 *, 0) != arg0) || ((temp_t6 = M2C_FIELD(temp_t5, s16 *, 6), (temp_t6 >= 0)) && ((temp_t6 == -1) || (*((temp_t6 * 4) + (char *)&D_00BB9298) == 0))) || ((temp_t6_2 = M2C_FIELD(temp_t5, s16 *, 8), (temp_t6_2 >= 0)) && (temp_t6_2 != -1) && (*((temp_t6_2 * 4) + (char *)&D_00BB9298) != 0)) || ((temp_t6_3 = *((var_v0 * 2) + &D_00C06E78), (temp_t6_3 != 0)) && ((temp_t6_3 != 1) || (((struct S23f0 *)((var_v0 * 0x14) + (char *)&D_007E62B0))->field != 0)))) {
        var_v0 += 1;
        if (var_v0 >= 0x142) {
            var_v0 = -1;
        } else {
            goto loop_1;
        }
    }
    return var_v0;
}
