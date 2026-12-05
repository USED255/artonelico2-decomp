/* 栈帧 0x1760 → int stack[1492]，stack[1] &= -3。
 * baseelf_168 登记 7 参、两次 baseelf_169 登记 2 参，再 170/171 收尾。
 * game ee-gcc 3.2 -Os；objdiff 100%、段干净、重定位一致（manual_match_bg）。 */
extern unsigned char func_0025d7ac[];
extern unsigned char func_0025D86C[];
extern unsigned char func_0025d874[];
extern unsigned char func_0025d8e0[];
extern unsigned char func_0025d9f8[];
extern unsigned char func_0025DB38[];
extern unsigned char func_0025dbd0[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025dc14(void){
  int stack[1492];
  stack[1] &= -3;
  baseelf_168(stack, stack, 2, func_0025d7ac, func_0025D86C, 0, func_0025d874);
  baseelf_169(stack, func_0025d8e0, func_0025d9f8);
  baseelf_169(stack, func_0025DB38, func_0025dbd0);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
