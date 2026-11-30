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

extern M2C_UNK D_00587220;
extern s16 D_0058B2B0[];
extern s32 D_009DFCE4;
extern M2C_UNK D_00BC6790;

void func_001b0d60(void *arg0) {
    register s16 temp_t5 asm("s0");
    register s16 temp_t6 asm("t1");
    s32 temp_t1;
    s32 temp_t4;
    s32 var_t2;
    s32 var_t3;
    void *temp_t7;

    if (D_009DFCE4 <= 0) {
        var_t2 = 0;
        do {
            temp_t1 = var_t2 * 1;
            temp_t7 = *(temp_t1 + &D_00BC6790);
            if ((temp_t7 != NULL) && (M2C_FIELD(temp_t7, s16 *, 0x260) != -1)) {
                var_t3 = 0;
loop_5:
                temp_t5 = D_0058B2B0[((var_t3 * 3) + 0x11 + (M2C_FIELD(*(temp_t1 + &D_00BC6790), s16 *, (s32)0x260) << 5))];
                if (temp_t5 != -1) {
                    temp_t4 = M2C_FIELD(arg0, s32 *, 0);
                    if (temp_t4 < 0) {
                        M2C_FIELD(arg0, s32 *, 0) = (s32) *(s16 *)((temp_t5 * 0x3) + &D_00587220);
                    } else {
                        temp_t6 = *((temp_t5 * 0x3) + &D_00587220);
                        if (temp_t4 != temp_t6) {
                            if (M2C_FIELD(arg0, s32 *, 4) != temp_t6) {
                                M2C_FIELD(arg0, s32 *, 4) = (s32) temp_t6;
                            }
                        }
                    }
                    var_t3 += 1;
                    if (var_t3 < 5) {
                        goto loop_5;
                    }
                }
            }
            var_t2 += 1;
        } while (var_t2 < 0x1E);
    }
}
