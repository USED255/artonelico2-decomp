/* match-6000-bw: game (ee-gcc 3.2) -Os，objdiff 100% / section-clean / relocs match。
 * 手法：func_0010dcd8 的 8 参调用需补全后四个 0 实参（t0–t3）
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

M2C_UNK func_00105f6c(M2C_UNK *);                   /* extern */
M2C_UNK func_0010dcd8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0010e498(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_00145e38();                            /* extern */
M2C_UNK func_0017e548(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0017e578(s32);                         /* extern */
M2C_UNK func_0017ea50(s32, M2C_UNK);                /* extern */
M2C_UNK func_00270e18(s32);                         /* extern */
M2C_UNK func_00270e64(s32, M2C_UNK);                /* extern */
M2C_UNK func_00270e6c(s32, M2C_UNK *);              /* extern */
extern s16 D_003BFE64;
extern M2C_UNK D_009635B8;
extern M2C_UNK D_00A504E0;

void func_0019fad4(void *arg0) {
    s32 temp_s2;
    s32 temp_s3;

    temp_s2 = arg0 + 0x410;
    func_00145e38();
    temp_s3 = arg0 + 0x430;
    func_00105f6c(&D_00A504E0);
    func_0017e548(temp_s2, &D_00A504E0);
    M2C_FIELD(arg0, s32 *, 0x414) = 1;
    M2C_FIELD(arg0, s32 *, 0x418) = 0x140;
    M2C_FIELD(arg0, s32 *, 0x41C) = 0xE0;
    func_0017e578(temp_s2);
    func_0010e498(&D_00A504E0, 1);
    func_0010dcd8(&D_00A504E0, 0, 1, 1, 0, 0, 0, 0);
    func_0017ea50(temp_s2, 0);
    func_00270e18(temp_s3);
    func_00270e64(temp_s3, 0);
    func_00270e6c(temp_s3, &D_009635B8);
    M2C_FIELD(arg0, s8 *, 0x432) = 0x10;
    M2C_FIELD(arg0, u8 *, 0x431) = (u8) M2C_FIELD(arg0, u8 *, 0x433);
    D_003BFE64 = 0x14;
}
