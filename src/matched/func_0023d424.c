/* match-6000-bs: game (ee-gcc 3.2) -fno-schedule-insns，objdiff 100% / section-clean / relocs match。
 * 手法：D_009DF2A0 必须写成带 weak 的 .sdata 定义才出 gp_rel；关指令调度还原四个字段写序与末段 tail-call 前的 ld 顺序。
 */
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

M2C_UNK baseelf_87();                         /* extern */
M2C_UNK func_0010de2c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0023b0d8(void *, s32);                 /* extern */
M2C_UNK func_0023de74(void *, s32);                 /* extern */
M2C_UNK func_0023ded8(void *, s32);                 /* extern */
M2C_UNK func_0023e194(void *, s32);                 /* extern */
M2C_UNK func_0023e1f0(void *, s32);                 /* extern */
M2C_UNK func_0023e2a0(void *, s32);                 /* extern */
M2C_UNK func_0023e2a8(void *, s32);                 /* extern */
M2C_UNK func_0023e2d8(void *, s32);                 /* extern */
s32 D_009DF2A0 __attribute__((section(".sdata"), weak));

void func_0023d424(void *arg0) {
    s32 temp_s1;

    temp_s1 = D_009DF2A0;
    if (temp_s1 != 0) {
        baseelf_87();
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
        M2C_FIELD(arg0, s32 *, 0x54) = 1;
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
        M2C_FIELD(arg0, s32 *, 0x5C) = 1;
        func_0010de2c(arg0, 0, 1);
        func_0023de74(arg0, temp_s1);
        func_0023ded8(arg0, temp_s1);
        func_0023b0d8(arg0, temp_s1);
        baseelf_87(arg0);
        func_0023e194(arg0, temp_s1);
        func_0023e1f0(arg0, temp_s1);
        func_0023e2a0(arg0, temp_s1);
        func_0023e2a8(arg0, temp_s1);
        func_0023e2d8(arg0, temp_s1);
    }
}
