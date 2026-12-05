/* match-6000-bu: game (ee-gcc 3.2) -Os，objdiff 100% / section-clean / relocs match。
 * 手法：m2c 草稿的四字节拷贝改成目标指针后置自增（*d++ 四次）才得到目标
 * `sb` 与 `addiu` 交错序列；var_s2 钉在 s2，表基址写 (int)arg3 使 addu
 * 成为「乘积在前」（addu t7,t7,s1），-Os 才复现末尾两处 baseelf_104 调用。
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

M2C_UNK baseelf_104(u8 *);                          /* extern */
void *baseelf_98(M2C_UNK, s32);                     /* extern */

void *func_00109f24(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 temp_s0;
    s32 temp_t7;
    s32 var_t3;
    /* CONSTRAINT: var_s2 holds the table pointer consumed below; retail keeps it in $18. Local; no call crosses it. */
    register u8 *var_s2 __asm__("s2");
    void *temp_t4;
    void *temp_t4_2;
    void *temp_t7_2;
    void *temp_v0;
    u8 *var_t4;

    temp_s0 = arg1 * arg2;
    var_s2 = arg0;
    temp_v0 = baseelf_98(0x10, temp_s0 * 4);
    if (temp_s0 > 0) {
        var_t4 = temp_v0;
        var_t3 = 0;
        do {
            var_t3 += 1;
            temp_t7 = *var_s2 * 4;
            var_s2 += 1;
            temp_t7_2 = temp_t7 + (int)arg3;
            *var_t4++ = (u8) M2C_FIELD(temp_t7_2, u8 *, 0);
            *var_t4++ = (u8) M2C_FIELD(temp_t7_2, u8 *, 1);
            *var_t4++ = (u8) M2C_FIELD(temp_t7_2, u8 *, 2);
            *var_t4++ = (u8) M2C_FIELD(temp_t7_2, u8 *, 3);
        } while (var_t3 < (arg1 * arg2));
    }
    baseelf_104(arg0);
    baseelf_104(arg3);
    return temp_v0;
}
