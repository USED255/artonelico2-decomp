/* match-6000-nt: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_001b118c；循环起点 1、上界 0x1E、成员偏移 0、第二个常量 0x280、callee func_001b7488。
 */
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
s32 baseelf_98(M2C_UNK, M2C_UNK);
M2C_UNK func_001b7488(s32, s32, M2C_UNK);
extern M2C_UNK D_00BC6790;
s32 func_001b0248(s32 arg0, M2C_UNK arg1)
{
  s32 temp_t7;
  s32 temp_v0;
  s8 *new_var;
  s32 var_t5;
  s32 var_v0;
  void *temp_s0;
  var_t5 = 1;
  loop_1:
  temp_t7 = var_t5 * 4;

  var_t5 += 1;
  new_var = &D_00BC6790;
  temp_s0 = (temp_t7 + new_var);
  if ((*((s32 *) (((s8 *) temp_s0) + 0))) == 0)
  {
    temp_v0 = baseelf_98(0x10, 0x280);
    *((u32 *) (((s8 *) temp_s0) + 0)) = temp_v0;
    func_001b7488(temp_v0, arg0, arg1);
    new_var = (s8 *) temp_s0;
    var_v0 = *((s32 *) (new_var + 0));
  }
  else
    if (var_t5 >= 0x1E)
  {
    var_v0 = 0;
  }
  else
  {
    goto loop_1;
  }
  return var_v0;
}
