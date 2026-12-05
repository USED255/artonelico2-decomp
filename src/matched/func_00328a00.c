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
typedef int s128 __attribute__((mode(V4SI)));
typedef int u128 __attribute__((mode(V4SI)));
typedef int          s64_ __attribute__((unused));
#define NULL 0
extern unsigned char *sp;
typedef s32 M2C_UNK;   typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LIKELY(x) (x)
#define M2C_UNLIKELY(x) (x)

M2C_UNK func_0031c878(M2C_UNK *);                   /* extern */
extern M2C_UNK D_009D33D0;

s32 func_00328a00(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_v0_2;

    if (arg0 == 0) {
        func_0031c878(&D_009D33D0);
        return -1;
    }
    temp_v0_2 = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_v0_2 != NULL) {
        temp_v0 = (s32)M2C_FIELD(*temp_v0_2, u32 (**)(void **, M2C_UNK), 0x24)(temp_v0_2, 1);
        if (temp_v0 < 0) temp_v0 += 0x7FF;
        return temp_v0 >> 11;
    }
    return 0;
}
