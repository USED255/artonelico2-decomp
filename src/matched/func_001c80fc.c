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
/* m2c 对 128 位整数（lq/sq、MMI）用 s128/u128；用 GCC 的向量模式类型让赋值/取址可用 */
typedef int s128 __attribute__((mode(V4SI)));
typedef int u128 __attribute__((mode(V4SI)));   /* 与 s128 同型，避免 s128/u128 互相赋值报类型错 */
typedef int          s64_ __attribute__((unused));
#define NULL 0
/* m2c 在无法把栈访问还原成局部变量时会直接写 `sp`（$29）；给个占位声明让它至少能编译，
   能不能对上交给 objdiff 判断（这类草稿通常对不上，但不占额外成本）。 */
extern unsigned char *sp;
/* m2c --valid-syntax 用到的通用占位宏（自己写，避免生成物依赖工作区外的头文件） */
typedef s32 M2C_UNK;   typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LIKELY(x) (x)
#define M2C_UNLIKELY(x) (x)

typedef unsigned char       uint8_t;
typedef signed char         int8_t;
typedef unsigned short      uint16_t;
typedef short               int16_t;
typedef unsigned int        uint32_t;
typedef int                 int32_t;
typedef unsigned long long  uint64_t;
typedef long long           int64_t;
typedef unsigned int        uintptr_t;
typedef int                 intptr_t;
typedef unsigned int        size_t;
typedef int                 ssize_t;
typedef int                 ptrdiff_t;
typedef int                 BOOL;



void func_001c80fc(float param1, float param2, float param3, int param4)
{
    /* CONSTRAINT: f5 holds a local value consumed by this function; retail keeps it in $$f5. Without the binding objdiff is 94.7%. No call crosses it. */
    register float f5 asm("$f5");
    /* CONSTRAINT: f1 holds a local value consumed by this function; retail keeps it in $$f1. Without the binding objdiff is 94.7%. No call crosses it. */
    register float f1 asm("$f1");
    /* CONSTRAINT: f4 holds a local value consumed by this function; retail keeps it in $$f4. Without the binding objdiff is 94.7%. No call crosses it. */
    register float f4 asm("$f4");
    /* CONSTRAINT: f2 holds a local value consumed by this function; retail keeps it in $$f2. Without the binding objdiff is 94.7%. No call crosses it. */
    register float f2 asm("$f2");
    /* CONSTRAINT: f3 holds a local value consumed by this function; retail keeps it in $$f3. Without the binding objdiff is 94.7%. No call crosses it. */
    register float f3 asm("$f3");
    /* CONSTRAINT: f0 holds a local value consumed by this function; retail keeps it in $$f0. Without the binding objdiff is 94.7%. No call crosses it. */
    register float f0 asm("$f0");
    f5 = *(float*)(param4 + 0xC8);
    f1 = *(float*)(param4 + 0xD4);
    f4 = *(float*)(param4 + 0xCC);
    f2 = *(float*)(param4 + 0xD8);
    f3 = *(float*)(param4 + 0xD0);
    f0 = *(float*)(param4 + 0xDC);
    f1 += param1;
    f5 += param1;
    f2 += param2;
    f4 += param2;
    f0 += param3;
    f3 += param3;
    *(float*)(param4 + 0xD4) = f1;
    *(float*)(param4 + 0xC8) = f5;
    *(float*)(param4 + 0xD8) = f2;
    *(float*)(param4 + 0xCC) = f4;
    *(float*)(param4 + 0xDC) = f0;
    *(float*)(param4 + 0xD0) = f3;
}
