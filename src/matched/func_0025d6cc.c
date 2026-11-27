/* match-6000-nt: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_00258f04；exact twin；栈帧 0x1770→stack[1496]，五个回调符号替换。
 */
/* 栈上回调注册模板：清零栈上 int 缓冲的第 2 槽（stack[1] &= -3）后，
 * baseelf_168 登记 7 参回调、baseelf_169 登记 2 参回调，再 baseelf_170/171 收尾。
 * 缓冲长度由栈帧算得（0x9A0 - 0x10）/4 = 306；game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
extern unsigned char func_0025d3d4[];
extern unsigned char func_0025d494[];
extern unsigned char func_0025d4a8[];
extern unsigned char func_0025d510[];
extern unsigned char func_0025d638[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025d6cc(void){
  int stack[1496];
  stack[1] &= -3;
  baseelf_168(stack, stack, 1, func_0025d3d4, func_0025d494, 0, func_0025d4a8);
  baseelf_169(stack, func_0025d510, func_0025d638);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
