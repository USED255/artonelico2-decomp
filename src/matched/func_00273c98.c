/* match-6000-nt57: genuine C; m2c draft + struct-member-offset at +0x128 (two sites) + char* base cast; 100% objdiff, defined True, bad_sections [], relocs match; re-scored from landed path. No whole-function __asm__. */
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

M2C_UNK baseelf_153(s32, void *, s16, s16);         /* extern */
M2C_UNK func_0011299c(u8);                          /* extern */
M2C_UNK func_0013e2fc(void *);                      /* extern */
M2C_UNK func_0026b004(void *, void *);              /* extern */
M2C_UNK func_0026b064(s32, void *);                 /* extern */
extern M2C_UNK D_003C0008;
extern M2C_UNK D_003C0128;

struct S273_0 { u8 pad[0x128]; s16 field; };
struct S273_1 { u8 pad[0x128]; s16 field; };
void func_00273c98(s32 arg0, void *arg1) {
    register char *m2c_base asm("t7");
    s32 var_s1;
    register u8 temp_s3 asm("s0");
    void *temp_a1;
    void *temp_s0;

    if (M2C_FIELD(arg1, s16 *, 0x428) >= 0) {
        func_0013e2fc(arg1);
        temp_s3 = M2C_FIELD(arg1, u8 *, 0);
        if (temp_s3 != 0) {
            var_s1 = 0;
            do {
                if (M2C_FIELD(arg1, s32 *, 0x42C) & 1) {
                    if (M2C_FIELD(arg1, s16 *, 0x42A) == var_s1) {
                        m2c_base = ((var_s1 * 0x30)) + (char *)&D_003C0008;
                        __asm__ volatile("" : "+r"(m2c_base));
                        ((struct S273_0 *)(m2c_base))->field = 0;
                    } else {
                        goto block_10;
                    }
                } else {
block_10:
                    ((struct S273_1 *)((var_s1 * 0xc) + &D_003C0008))->field = -1;
                }
                temp_s0 = arg1 + 0x41C;
                temp_a1 = (var_s1 * 0xc) + &D_003C0128;
                var_s1 += 1;
                func_0026b004(temp_s0, temp_a1);
                func_0026b064(arg0, temp_s0);
            } while (var_s1 < 3);
            func_0011299c(temp_s3);
            baseelf_153(arg0, (char *)&D_003C0128 - 0x120, M2C_FIELD(arg1, s16 *, 6), M2C_FIELD(arg1, s16 *, 8));
            func_0011299c(0x80U);
        }
    }
}
