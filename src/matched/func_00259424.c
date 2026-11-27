/* 同 func_00258f04 模板：栈帧 0x8A0 → int stack[548]，stack[1] &= -3 产出 lw/and/sw。
 * baseelf_168 登记 7 参、baseelf_169 登记 2 参（含数据符号 D_002593B4），再 170/171 收尾。
 * game ee-gcc 3.2 -Os，objdiff 100%、段干净、重定位一致。 */
extern unsigned char func_0025900c[];
extern unsigned char func_0025909c[];
extern unsigned char func_002590b4[];
extern unsigned char func_002592AC[];
extern unsigned char D_002593B4[];
int baseelf_168();
int baseelf_169();
int baseelf_170();
int baseelf_171();
void func_00259424(void){
  int stack[548];
  stack[1] &= -3;
  baseelf_168(stack, stack, 1, func_0025900c, func_0025909c, 0, func_002590b4);
  baseelf_169(stack, func_002592AC, D_002593B4);
  baseelf_170(stack, 0);
  baseelf_171(stack);
}
