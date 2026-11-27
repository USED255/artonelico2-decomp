/* match-6000-cf: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：全局指针 D_009DF7C4 用 .sdata weak 定义得 gp_rel 存储；尾段 5 个 short 写必须按
 * 0x984,0x988,0x98A,0x98C,0x98E 源码序排列，才命中目标的存储顺序（穷举 5! 得解）。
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

M2C_UNK baseelf_57(void *);                         /* extern */
M2C_UNK func_0011a200(M2C_UNK *);                   /* extern */
M2C_UNK func_0011f004(void *);                      /* extern */
M2C_UNK func_0011f090(void *, M2C_UNK);             /* extern */
M2C_UNK func_0011f2bc(void *);                      /* extern */
M2C_UNK func_001357f4(M2C_UNK);                     /* extern */
extern M2C_UNK D_003C9D28;
extern M2C_UNK D_003C9DE8;
extern M2C_UNK D_003C9EA8;
extern M2C_UNK D_003C9F08;
extern M2C_UNK D_003C9F68;
extern M2C_UNK D_003CA058;
int D_009DF7C4 __attribute__((section(".sdata"), weak));

void func_00270130(void *arg0) {
    s16 *var_t6;
    s32 var_t5;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s4;
    void *temp_s5;

    D_009DF7C4 = (int)arg0;
    temp_s0 = arg0 + 0x850;
    temp_s1 = arg0 + 0x880;
    temp_s2 = arg0 + 0x8B0;
    temp_s3 = arg0 + 0x8E0;
    temp_s4 = arg0 + 0x910;
    func_001357f4(-1);
    temp_s5 = arg0 + 0x940;
    baseelf_57(arg0 + 0x820);
    func_0011f2bc(arg0 + 0x40C);
    func_0011f004(temp_s0);
    func_0011f090(temp_s0, 0x84);
    func_0011f004(temp_s1);
    func_0011f090(temp_s1, 0x85);
    func_0011f004(temp_s2);
    func_0011f090(temp_s2, 0x83);
    func_0011f004(temp_s3);
    func_0011f090(temp_s3, 0x82);
    func_0011f004(temp_s4);
    func_0011f090(temp_s4, 0x81);
    func_0011f004(temp_s5);
    func_0011f090(temp_s5, 0x80);
    func_0011a200(&D_003C9F68);
    func_0011a200(&D_003CA058);
    func_0011a200(&D_003C9F08);
    func_0011a200(&D_003C9EA8);
    func_0011a200(&D_003C9DE8);
    func_0011a200(&D_003C9D28);
    var_t6 = arg0 + 0x97C;
    M2C_FIELD(arg0, s16 *, 0x986) = -1;
    var_t5 = 3;
    do {
        var_t5 -= 1;
        *var_t6 = -1;
        var_t6 += 1;
    } while (var_t5 >= 0);
    M2C_FIELD(arg0, s16 *, 0x984) = 0;
    M2C_FIELD(arg0, s16 *, 0x988) = -1;
    M2C_FIELD(arg0, s16 *, 0x98A) = -1;
    M2C_FIELD(arg0, s16 *, 0x98C) = -1;
    M2C_FIELD(arg0, s16 *, 0x98E) = -1;
}
