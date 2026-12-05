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
typedef int s64_ __attribute__((unused));
#define NULL 0
typedef s32 M2C_UNK;   typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LIKELY(x) (x)
#define M2C_UNLIKELY(x) (x)
void func_0035d548(u8 *arg0, s64 *arg1) {
    /* CONSTRAINT: temp_15 holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 90.7%. No call crosses it. */
    register s32 temp_15 asm("t7");
    s32 var_13;
    s64 var_12;
    /* CONSTRAINT: var_2 holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 90.7%. No call crosses it. */
    register u8 *var_2 asm("v0");
    /* CONSTRAINT: temp_14 holds a local value consumed by this function; retail keeps it in $t6. Without the binding objdiff is 90.7%. No call crosses it. */
    register u8 temp_14 asm("t6");

    var_2 = arg0;
    __asm__ volatile("" : "+r"(var_2));
    var_13 = 0;
    var_12 = 0;
    do {
        temp_14 = *var_2;
        temp_15 = temp_14 & 0x7F;
        var_2 += 1;
        var_12 |= temp_15 << var_13;
        var_13 += 7;
    } while (temp_14 & ~0x7F);
    *arg1 = var_12;
}
