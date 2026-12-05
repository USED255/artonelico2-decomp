/* match-6000-nt5: near twin func_0024e7fc; game -Os; slt+beqz reversed branch, lb/lh offsets 0/6. objdiff 100% / section-clean / relocs match. */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
extern volatile char D_007EB850;
extern s32 func_0024e6fc(s8);

s32 func_0024e860(s32 arg0)
{
  s32 var_v0;
  void *temp_s0;
  temp_s0 = (arg0 * 0x46) + (&D_007EB850);
  var_v0 = (func_0024e6fc(*((s8 *) (((s8 *) temp_s0) + 0))) >= (*((s16 *) (((s8 *) temp_s0) + 6)))) || ((var_v0 = 0, (*((s8 *) (((s8 *) temp_s0) + 0))) == (-1)));
  if (var_v0)
  {
    var_v0 = 1;
  }
  return var_v0;
}
