/* 同 func_00258f04 模板：栈帧 0x1010 → int stack[1024]，stack[1] &= -3。
 * baseelf_168 登记 7 参、baseelf_169 登记 2 参，再 170/171 收尾。
 * game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
extern unsigned char func_0025cfd4[];
extern unsigned char func_0025D090[];
extern unsigned char func_0025d098[];
extern unsigned char func_0025d110[];
extern unsigned char func_0025d244[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025d2fc(void){
  int stack[1024];
  stack[1] &= -3;
  baseelf_168(stack, stack, 1, func_0025cfd4, func_0025D090, 0, func_0025d098);
  baseelf_169(stack, func_0025d110, func_0025d244);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
