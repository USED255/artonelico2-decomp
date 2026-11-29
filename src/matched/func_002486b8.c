/* match-6000-nt57: genuine C; m2c draft + struct-member-offset at +0xA (u8 pad[0xA]; s16 field); 100% objdiff, defined True, bad_sections [], relocs match; re-scored from landed path. No whole-function __asm__. */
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

M2C_UNK func_002451a0(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_002473cc(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_007E8EB8;
extern M2C_UNK D_007EADA8;
extern M2C_UNK D_00BB9298;
extern M2C_UNK D_00C07888;
struct S2486 { u8 pad[0xA]; s16 field; };
extern M2C_UNK D_00C08020;

void func_002486b8(s32 arg0) {
    register char *m2c_base asm("t6");
    s16 temp_t6_2;
    s16 temp_t6_4;
    s32 temp_t6;
    s32 temp_t6_3;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_t5;
    void *temp_t5_2;

    var_s0 = 0;
    do {
        temp_t5 = (var_s0 * 8) + (char *)&D_00C07888;
        if (M2C_FIELD(temp_t5, s8 *, 0) == 2) {
            temp_t6 = M2C_FIELD(temp_t5, s32 *, 4);
            if (arg0 >= temp_t6) {
                if (temp_t6 == -1) {
                    goto block_5;
                }
                goto block_7;
            }
block_5:
            m2c_base = ((var_s0 << 5)) + (char *)&D_007E8EB8;
            __asm__ volatile("" : "+r"(m2c_base));
            temp_t6_2 = M2C_FIELD(m2c_base, s16 *, 8);
            if ((temp_t6_2 != -1) && (*((temp_t6_2 * 4) + (char *)&D_00BB9298) != 0)) {
block_7:
                func_002451a0(var_s0, 5, 1);
            }
        }
        var_s0 += 1;
    } while (var_s0 < 0xF3);
    var_s0_2 = 0;
    do {
        temp_t5_2 = (var_s0_2 * 2) + &D_00C08020;
        if (M2C_FIELD(temp_t5_2, s8 *, 0) == 2) {
            temp_t6_3 = M2C_FIELD(temp_t5_2, s32 *, 4);
            if (arg0 >= temp_t6_3) {
                if (temp_t6_3 == -1) {
                    goto block_14;
                }
                goto block_16;
            }
block_14:
            temp_t6_4 = ((struct S2486 *)((var_s0_2 << 3) + &D_007EADA8))->field;
            if ((temp_t6_4 != -1) && (*((temp_t6_4 * 4) + (char *)&D_00BB9298) != 0)) {
block_16:
                func_002473cc(var_s0_2, 5, 1);
            }
        }
        var_s0_2 += 1;
    } while (var_s0_2 < 0x51);
}
