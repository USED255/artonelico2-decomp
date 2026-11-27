/* match-6000-cf: game (ee-gcc 3.2), -O1, objdiff 100% / section-clean / relocs match.
 * 手法：0x3588 的 64 位字段清 bit16；栈缓冲 int buf 做轮读出参；
 * 循环改写为 for(;;)+break 使 beqz 延迟槽留 nop，D_0054AA00 用结构体成员偏移保住基址物化。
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
void *func_001e5dd0(void *);                        /* extern */
s32 func_001e9c88(void *, M2C_UNK);                 /* extern */
M2C_UNK func_00233334(void *);                      /* extern */
M2C_UNK func_00234b80(void *);                      /* extern */
M2C_UNK func_00270e18(void *);                      /* extern */
M2C_UNK func_00270e64(void *, M2C_UNK);             /* extern */
M2C_UNK func_00270e6c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0027102c(void *);                      /* extern */
M2C_UNK func_00271080(void *, M2C_UNK);             /* extern */
M2C_UNK func_00276b64(void *);                      /* extern */
M2C_UNK func_00276bcc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0027939c(void *);                      /* extern */
M2C_UNK func_002793f4(void *, s32, s32);            /* extern */
M2C_UNK func_00279528(void *, s16);                 /* extern */
M2C_UNK func_0027955c(void *, M2C_UNK);             /* extern */
M2C_UNK func_00279eb0(void *);                      /* extern */
M2C_UNK func_0027c950(void *);                      /* extern */
M2C_UNK func_0027d5b0(void *);                      /* extern */
M2C_UNK func_0027e684(void *);                      /* extern */
M2C_UNK func_0027e7cc(void *);                      /* extern */
extern M2C_UNK D_0054AA00;

void func_00230278(void *arg0) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_v0;
    int buf;

    baseelf_6();
    M2C_FIELD(arg0, s16 *, 0x3586) = 2;
    M2C_FIELD(arg0, s16 *, 0x3588) = 0;
    *(s64 *)((char *)arg0 + 0x3588) &= (s64)(int)0xFFFEFFFF;
    func_0027939c(arg0 + 0x2A4C);
    buf = 0;
    for (;;) {
        temp_v0 = func_001e5dd0(&buf);
        if (temp_v0 == 0) break;
        if (func_001e9c88(temp_v0, 0x21) != 0) {
            s16 v = *(s16 *)((char *)temp_v0 + 0x1E);
            void *p = arg0 + 0x2A4C;
            func_00279528(p, v);
        }
    }
    temp_s0 = arg0 + 0x2A4C;
    { struct D7588 { char pad[0x170]; s16 a, b; }; struct D7588 *q = (struct D7588 *)&D_0054AA00; func_002793f4(temp_s0, q->a - 0x46, q->b + 0xA); }
    func_0027955c(temp_s0, 1);
    M2C_FIELD(arg0, u8 *, 0x2A4D) = (u8) M2C_FIELD(arg0, u8 *, 0x2A4F);
    M2C_FIELD(arg0, s8 *, 0x2A4E) = 0x10;
    func_0027d5b0(arg0 + 0x8AC);
    func_00233334(arg0 + 0x28DC);
    func_0027c950(arg0 + 0x2E70);
    func_0027c950(arg0 + 0x45C);
    temp_s0_2 = arg0 + 0x2984;
    func_0027e684(temp_s0_2);
    func_0027e7cc(temp_s0_2);
    temp_s0_3 = arg0 + 0x2A34;
    func_0027102c(temp_s0_3);
    func_00271080(temp_s0_3, 0x24);
    M2C_FIELD(arg0, u8 *, 0x2A35) = (u8) M2C_FIELD(arg0, u8 *, 0x2A37);
    M2C_FIELD(arg0, s8 *, 0x2A36) = 0x10;
    func_00279eb0(arg0 + 0x32C0);
    temp_s0_4 = arg0 + 0x34F0;
    func_00270e18(temp_s0_4);
    func_00270e64(temp_s0_4, 0);
    func_00270e6c(temp_s0_4, 0);
    M2C_FIELD(arg0, u8 *, 0x34F1) = (u8) M2C_FIELD(arg0, u8 *, 0x34F3);
    M2C_FIELD(arg0, s8 *, 0x34F2) = 0x10;
    func_00234b80(arg0 + 0x3504);
    temp_s0_5 = arg0 + 0x3534;
    func_00276b64(temp_s0_5);
    func_00276bcc(temp_s0_5, 0x12F, 0xA3);
}
