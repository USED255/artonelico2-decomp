/* match-6000-nt57: genuine C; m2c draft + struct-member-offset at +0x2078 (u8 pad; void **field) + in-body empty barrier; 100% objdiff, defined True, bad_sections [], relocs match; re-scored from landed path. No whole-function __asm__. */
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

s32 func_0019eb74();                                /* extern */
extern M2C_UNK D_00BB9298;
struct S1b5c { u8 pad[0x2078]; void **field; };
extern M2C_UNK D_00BC6790;

void func_001b5cd4(s32 arg0) {
    register char *m2c_base asm("t7");
    s16 temp_t6;
    s16 temp_t6_2;
    s32 temp_s2;
    s32 var_s1;
    void ***var_s0;
    void **temp_t7;
    void *temp_t5;

    var_s0 = arg0 + 4;
    var_s1 = 0;
    do {
        temp_s2 = var_s1 * 4;
        m2c_base = (temp_s2) + (char *)&D_00BC6790;
        __asm__ volatile("" : "+r"(m2c_base));
        M2C_FIELD(m2c_base, s32 *, 0x2078) = 0;
        temp_t7 = *var_s0;
        if (temp_t7 != NULL) {
            temp_t5 = *temp_t7;
            if ((temp_t5 != NULL) && ((temp_t6 = M2C_FIELD(temp_t5, s16 *, 0x1C), (temp_t6 < 0)) || ((temp_t6 != -1) && (*((temp_t6 * 4) + (char *)&D_00BB9298) != 0))) && ((temp_t6_2 = M2C_FIELD(temp_t5, s16 *, 0x1E), (temp_t6_2 < 0)) || (temp_t6_2 == -1) || (*((temp_t6_2 * 4) + (char *)&D_00BB9298) == 0)) && (func_0019eb74() == 0)) {
                ((struct S1b5c *)(temp_s2 + (char *)&D_00BC6790))->field = (void **) *var_s0;
            }
        }
        var_s1 += 1;
        var_s0 += 1;
    } while (var_s1 < 0x80);
}
