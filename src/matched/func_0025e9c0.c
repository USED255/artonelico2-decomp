/* match-6000-nt: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_00258f04；exact twin；栈帧 0x17E0→stack[1524]，五个回调符号替换。
 */
/* 栈上回调注册模板：清零栈上 int 缓冲的第 2 槽（stack[1] &= -3）后，
 * baseelf_168 登记 7 参回调、baseelf_169 登记 2 参回调，再 baseelf_170/171 收尾。
 * 缓冲长度由栈帧算得（0x9A0 - 0x10）/4 = 306；game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
extern unsigned char func_0025e544[];
extern unsigned char func_0025E620[];
extern unsigned char func_0025e628[];
extern unsigned char func_0025e694[];
extern unsigned char func_0025e784[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025e9c0(void){
  int stack[1524];
  stack[1] &= -3;
  baseelf_168(stack, stack, 1, func_0025e544, func_0025E620, 0, func_0025e628);
  baseelf_169(stack, func_0025e694, func_0025e784);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
