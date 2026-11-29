/* m2c 草稿的固定前导（类型 + 我们自己的 shim） */
typedef signed char s8;      typedef unsigned char u8;
typedef short s16;           typedef unsigned short u16;
typedef int s32;             typedef unsigned int u32;
typedef long long s64;       typedef unsigned long long u64;
typedef float f32;           typedef double f64;
typedef unsigned char undefined1;  typedef unsigned short undefined2;
typedef unsigned int undefined4;   typedef unsigned long long undefined8;
typedef unsigned char byte;  typedef unsigned char code;
typedef unsigned int uint;
#define NULL 0
/* m2c --valid-syntax 用到的通用占位宏（自己写，避免生成物依赖工作区外的头文件） */
typedef s32 M2C_UNK;   typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LIKELY(x) (x)
#define M2C_UNLIKELY(x) (x)

M2C_UNK LibcString_13(s32, s32);                    /* extern */
M2C_UNK func_0031c878(M2C_UNK *);                   /* extern */
M2C_UNK func_00327570();                            /* extern */
M2C_UNK func_00329a60(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_009D37E0;

void func_0032a410(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg0 == NULL) || (arg1 == 0)) {
        func_0031c878(&D_009D37E0);
        return;
    }
    func_00327570();
    LibcString_13(M2C_FIELD(arg0, s32 *, 0xB0), arg1);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
    M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg3;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 1;
    M2C_FIELD(arg0, s8 *, 2) = 0;
    func_00329a60(arg0, 0);
}
