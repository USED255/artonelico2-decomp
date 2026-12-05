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
M2C_UNK func_0031c878(M2C_UNK *);                   /* extern */
M2C_UNK func_00327200(void *, s32);                 /* extern */
M2C_UNK func_003274a0();                            /* extern */
M2C_UNK func_00329a60(void *, M2C_UNK);             /* extern */
M2C_UNK func_00337250(s32);                         /* extern */
M2C_UNK func_003378f0(s32, s32);                    /* extern */
extern M2C_UNK D_009D2BF8;

void func_00320610(void *arg0) {
    s32 temp_s1;
    /* CONSTRAINT: c4 holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 99.8%. No call crosses it. */
    register s32 c4 asm("v0");
    void **temp_a0;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x94);
    if (arg0 == NULL) {
        func_0031c878((u8 *)&D_009D2BF8);
        return;
    }
    func_003274a0();
    func_0031bbe8();
    c4 = 4; M2C_FIELD(arg0, s8 *, 2) = c4;
    func_00327200(arg0, M2C_FIELD(arg0, s32 *, 0x10));
    temp_a0 = M2C_FIELD(arg0, void ***, 0x14);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0x14)(temp_a0);
    func_003378f0(temp_s1, M2C_FIELD(arg0, s16 *, 0x3E) << 0xB);
    func_0031bc00();
    func_00337250(temp_s1);
    func_00329a60(arg0, 1);
}
