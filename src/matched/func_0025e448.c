/* 栈帧 0xE60 → int stack[916]，stack[1] &= -3。
 * baseelf_168 登记 7 参、两次 baseelf_169 登记 2 参，再 170/171 收尾。
 * game ee-gcc 3.2 -Os；objdiff 100%、段干净、重定位一致（manual_match_bg）。 */
extern unsigned char func_0025dd0c[];
extern unsigned char func_0025dee0[];
extern unsigned char func_0025def8[];
extern unsigned char func_0025E090[];
extern unsigned char func_0025e0dc[];
extern unsigned char func_0025e2f4[];
extern unsigned char func_0025e33c[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025e448(void){
  int stack[916];
  stack[1] &= -3;
  baseelf_168(stack, stack, 2, func_0025dd0c, func_0025dee0, 0, func_0025def8);
  baseelf_169(stack, func_0025E090, func_0025e0dc);
  baseelf_169(stack, func_0025e2f4, func_0025e33c);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
