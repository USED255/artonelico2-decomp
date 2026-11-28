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

M2C_UNK func_0031bbe8();                            /* extern */
M2C_UNK func_0031bc00();                            /* extern */
M2C_UNK func_00322d20(s32, M2C_UNK);                /* extern */
M2C_UNK func_00322d38(s32, M2C_UNK);                /* extern */
M2C_UNK func_00323398(s32);                         /* extern */
M2C_UNK func_0033a558(s32, M2C_UNK);                /* extern */
M2C_UNK func_00340100(s32);                         /* extern */

void func_003274d0(void *arg0) {
    s32 temp_a0_2;
    void **temp_a0;

    func_0031bbe8();
    func_00322d20(M2C_FIELD(arg0, s32 *, 0xC), 0);
    func_00322d38(M2C_FIELD(arg0, s32 *, 0xC), 0);
    func_0033a558(M2C_FIELD(arg0, s32 *, 0xC), 1);
    func_00323398(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, s8 *, 2) == 2) {
        temp_a0 = M2C_FIELD(arg0, void ***, 0x14);
        if (temp_a0 != NULL) {
            M2C_FIELD(arg0, void ***, 0x14) = NULL;
            M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0xC)(temp_a0);
        }
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_a0_2 != 0) {
        func_00340100(temp_a0_2);
    }
    M2C_FIELD(arg0, s8 *, 0xAC) = 0;
    M2C_FIELD(arg0, void ***, 0x14) = NULL;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    func_0031bc00();
}
