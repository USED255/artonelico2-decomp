/* match-6000-nt2: game (ee-gcc 3.2), -O2, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_0018e794；字面量/符号替换；var_v0 初值 -1 改变 movn 落点。 */
typedef int s32;
s32 func_0018eb74(s32);
s32 func_0018eb1c(unsigned long arg0) {
  int var_t5;
  int new_var2;
  s32 var_v0 = -1;
  if (arg0 < 3U) {
    var_t5 = 0;
    if (arg0 != 0) {
      new_var2 = 1;
      var_t5 = new_var2;
      if (arg0 != new_var2) {
        if (arg0 != 2) var_t5 = ((arg0 ^ 0x15) != 0) ? var_v0 : 3;
        else var_t5 = 2;
      }
    }
    var_v0 = func_0018eb74(var_t5);
  }
  return var_v0;
}
