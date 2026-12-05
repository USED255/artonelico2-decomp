
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
typedef unsigned char byte;
typedef unsigned char code;
typedef unsigned int uint;
typedef int s128;
typedef int u128;
typedef int s64_;
extern unsigned char *sp;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
typedef unsigned char uint8_t;
typedef signed char int8_t;
typedef unsigned short uint16_t;
typedef short int16_t;
typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned long long uint64_t;
typedef long long int64_t;
typedef unsigned int uintptr_t;
typedef int intptr_t;
typedef unsigned int size_t;
typedef int ssize_t;
typedef int ptrdiff_t;
typedef int BOOL;
extern unsigned char D_0081BD28[];
void func_00319680(void *arg0)
{
  /* CONSTRAINT: v0 holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 97.1%. No call crosses it. */
  register s32 v0 asm("v0");
  v0 = *((s32 *) (((uint8_t *) arg0) + 0xC0));
  if (v0 == 0)
  {
    return;
  }
  /* CONSTRAINT: a0 holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 97.1%. No call crosses it. */
  register s32 a0 asm("a0") = v0;
  /* CONSTRAINT: addr holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 97.1%. No call crosses it. */
  register uint32_t addr asm("v0") = (uint32_t) D_0081BD28;
  /* CONSTRAINT: s32 holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 97.1%. No call crosses it. */
  register void (*func)(s32) asm("v1") = *((void (**)(s32)) addr);
  if (v0)
  {
    func((s32) a0);
  }
  else
  {
    func((s32) a0);
  }
}
