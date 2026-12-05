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

M2C_UNK func_0016f2d8(s32, s32);                    /* extern */
void *func_00180c54(s32);                           /* extern */
s32 func_00180ca4(s32);                             /* extern */
M2C_UNK func_0022f4ac(void *);                      /* extern */
extern M2C_UNK D_0061D7E0;
extern s32 D_009DFCD4;

void baseelf_65(void *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s8 temp_t6;
    void *temp_v0_2;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_a0 >= 0) {
        temp_t6 = *((M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0xE) * 0x60) + (char *)&D_0061D7E0);
        if (temp_t6 != 0) {
            if (temp_t6 == 6) {
                temp_v0 = func_00180ca4(temp_a0);
                if (temp_v0 != 0) {
                    func_0016f2d8(0x6A70 + D_009DFCD4, temp_v0);
                }
                goto block_7;
            }
        } else {
            temp_v0_2 = func_00180c54(M2C_FIELD(arg0, s32 *, 0x10));
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, s16 *, 4) = 0;
            }
block_7:
            M2C_FIELD(arg0, s32 *, 0x10) = -1;
        }
    }
    func_0022f4ac(arg0);
}
