/* 同 func_00258f04 模板：栈帧 0x1790 → int stack[1504]，stack[1] &= -3。
 * baseelf_168 登记 7 参、baseelf_169 登记 2 参，再 170/171 收尾。
 * game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
extern unsigned char func_002594a0[];
extern unsigned char func_00259578[];
extern unsigned char func_002595a8[];
extern unsigned char func_00259664[];
extern unsigned char func_00259818[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025989c(void){
  int stack[1504];
  stack[1] &= -3;
  baseelf_168(stack, stack, 1, func_002594a0, func_00259578, 0, func_002595a8);
  baseelf_169(stack, func_00259664, func_00259818);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
