/* 栈帧 0x17E0 → int stack[1524]，stack[1] &= -3。
 * baseelf_168 登记 7 参、两次 baseelf_169 登记 2 参，再 170/171 收尾。
 * game ee-gcc 3.2 -Os；objdiff 100%、段干净、重定位一致（manual_match_bg）。 */
extern unsigned char func_00259d9c[];
extern unsigned char func_00259e4c[];
extern unsigned char func_00259e80[];
extern unsigned char func_00259ef4[];
extern unsigned char func_0025a03c[];
extern unsigned char func_0025A0D0[];
extern unsigned char func_0025a138[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025a170(void){
  int stack[1524];
  stack[1] &= -3;
  baseelf_168(stack, stack, 2, func_00259d9c, func_00259e4c, 0, func_00259e80);
  baseelf_169(stack, func_00259ef4, func_0025a03c);
  baseelf_169(stack, func_0025A0D0, func_0025a138);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
