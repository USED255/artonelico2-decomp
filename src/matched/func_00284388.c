/* match-6000-cf: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：0xD00 处 64 位字段须清 bit48（~(1<<48) 生成 dsll32 16 + nor），
 * 4 个 -1 short 写按 0xCF6,0xCF8,0xCFC,0xCF4 源码序排列才命中目标调度（穷举 4! 得解）。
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

M2C_UNK baseelf_6();                                /* extern */
M2C_UNK func_0011f004(s32);                         /* extern */
M2C_UNK func_0011f090(s32, M2C_UNK);                /* extern */
M2C_UNK func_0012c30c(M2C_UNK *);                   /* extern */
M2C_UNK func_00270e18(void *);                      /* extern */
M2C_UNK func_00270e64(void *, M2C_UNK);             /* extern */
M2C_UNK func_00270e6c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0027102c(s32);                         /* extern */
M2C_UNK func_00271080(s32, M2C_UNK);                /* extern */
M2C_UNK func_0027236c(s32);                         /* extern */
M2C_UNK func_00272c24(s32, M2C_UNK);                /* extern */
M2C_UNK func_0027a8c8(void *);                      /* extern */
M2C_UNK func_0027e684(s32);                         /* extern */
M2C_UNK func_0027e86c(s32);                         /* extern */
M2C_UNK func_002840dc(void *);                      /* extern */
extern M2C_UNK D_00AD8000;

void func_00284388(void *arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 var_s0;
    void *temp_a0;
    void *temp_s0_2;

    temp_s0 = arg0 + 0x40C;
    temp_s1 = arg0 + 0x4BC;
    temp_s2 = arg0 + 0x4D4;
    temp_s4 = arg0 + 0x504;
    temp_s3 = arg0 + 0x534;
    func_0012c30c(&D_00AD8000);
    temp_s5 = arg0 + 0x564;
    baseelf_6();
    M2C_FIELD(arg0, s8 *, 0xD00) = 0;
    M2C_FIELD(arg0, s8 *, 0xD01) = 0;
    M2C_FIELD(arg0, s16 *, 0xCFA) = 0;
    M2C_FIELD(arg0, s16 *, 0xCF6) = -1;
    M2C_FIELD(arg0, s16 *, 0xCF8) = -1;
    M2C_FIELD(arg0, s16 *, 0xCFC) = -1;
    M2C_FIELD(arg0, s16 *, 0xCF4) = -1;
    *(s64 *)((char *)arg0 + 0xD00) &= ~((s64)1 << 48);
    M2C_FIELD(arg0, s8 *, 0xCFE) = 0;
    M2C_FIELD(arg0, s8 *, 0xCFF) = 0;
    func_0027e684(temp_s0);
    func_0027e86c(temp_s0);
    var_s0 = 0;
    func_0027102c(temp_s1);
    func_00271080(temp_s1, 4);
    M2C_FIELD(arg0, s8 *, 0x4BE) = 0x10;
    M2C_FIELD(arg0, u8 *, 0x4BD) = (u8) M2C_FIELD(arg0, u8 *, 0x4BF);
    func_0011f004(temp_s2);
    func_0011f090(temp_s2, 0x6C);
    func_0011f004(temp_s4);
    func_0011f090(temp_s4, 0x71);
    func_0011f004(temp_s3);
    func_0011f090(temp_s3, 0xC7);
    func_0027236c(temp_s5);
    func_00272c24(temp_s5, 0);
    do {
        temp_a0 = arg0 + (var_s0 * 0x50);
        var_s0 += 1;
        func_0027a8c8(temp_a0 + 0xA60);
    } while (var_s0 < 8);
    temp_s0_2 = arg0 + 0xCE0;
    func_00270e18(temp_s0_2);
    func_00270e64(temp_s0_2, 0);
    func_00270e6c(temp_s0_2, 0);
    M2C_FIELD(arg0, s8 *, 0xCE2) = 0;
    M2C_FIELD(arg0, u8 *, 0xCE0) = (u8) M2C_FIELD(arg0, u8 *, 0xCE3);
    func_002840dc(arg0);
}
