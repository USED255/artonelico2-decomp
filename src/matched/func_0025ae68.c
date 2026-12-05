/* 同 func_00258f04 模板：栈帧 0x2A60 → int stack[2708]，stack[1] &= -3。
 * baseelf_168 登记 7 参、baseelf_169 登记 2 参，再 170/171 收尾。
 * game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
extern unsigned char func_0025ab7c[];
extern unsigned char func_0025ac50[];
extern unsigned char func_0025ac80[];
extern unsigned char func_0025acf8[];
extern unsigned char func_0025ad80[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_0025ae68(void){
  int stack[2708];
  stack[1] &= -3;
  baseelf_168(stack, stack, 1, func_0025ab7c, func_0025ac50, 0, func_0025ac80);
  baseelf_169(stack, func_0025acf8, func_0025ad80);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
