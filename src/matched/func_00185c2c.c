/* match-6000-bw: game (ee-gcc 3.2) -Os，objdiff 100% / section-clean / relocs match。
 * 手法：64 位掩码须 (s64)(s32)0xFEFFFFFF；地址写 (int)idx+(int)base+0x20DF0 保留 addu 乘积在前与 sw/ld 0 偏移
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

M2C_UNK func_00177690(void *);                      /* extern */
M2C_UNK func_0017a410(void *);                      /* extern */
M2C_UNK func_00185548(void *);                      /* extern */
extern void *D_0061D4C0;

void func_00185c2c(void) {
    s32 temp_s0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    s64 *temp_s0_2;

    var_s0 = 0;
    do {
        temp_a0 = D_0061D4C0 + (var_s0 * 0x470);
        var_s0 += 1;
        func_00185548(temp_a0);
    } while (var_s0 < 0x64);
    var_s0_2 = 0;
    do {
        temp_a0_2 = D_0061D4C0 + (var_s0_2 * 0x410);
        var_s0_2 += 1;
        func_0017a410(temp_a0_2 + 0x1BBD0);
    } while (var_s0_2 < 0x14);
    var_s2 = 0;
    do {
        temp_s0 = var_s2 * 0xE8;
        temp_a0_3 = D_0061D4C0 + temp_s0;
        var_s2 += 1;
        func_00177690(temp_a0_3 + 0x20D10);
        temp_s0_2 = (s64 *)((s32)temp_s0 + (s32)D_0061D4C0 + 0x20DF0);
        *temp_s0_2 = *temp_s0_2 & (s64)(s32)0xFEFFFFFF;
    } while (var_s2 < 0x14);
    M2C_FIELD(D_0061D4C0, s32 *, 0x1BBC0) = 0;
}
