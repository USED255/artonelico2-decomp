/* match-6000-bx: game (ee-gcc 3.2) -Os -G0，objdiff 100% / section-clean / relocs match。
 * 手法：全局 gp_rel 计数器用 weak .sdata 定义；数组按「源文件带 0x226 pad、目标文件无 pad」的
 * 结构体成员写法拆基址与偏移，-G0 让两个数组走 lui/%lo 绝对寻址。
 */
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
extern int func_001357f4();
extern int func_0025aee4();
extern int func_00270e18();
extern int func_00270e64();
extern int func_00270e6c();
extern int func_0027102c();
extern int func_0027c950();
extern int func_0027e684();
extern int func_0027e86c();
unsigned int D_009DF5C0 __attribute__((section(".sdata"), weak));
struct halfarr { char pad[0x226]; short v[6]; };
extern struct halfarr D_00AF2470;
struct rawarr { short v[6]; };
extern struct rawarr D_00C0C830;

void func_0025b32c(int param_1) {
  int q = param_1 + 0x4d4;
  int r = param_1 + 0x40c;
  int c = 0x10;
  int i;
  D_009DF5C0 = 1;
  func_0025aee4();
  func_001357f4(0x29);
  func_0027e684(r);
  func_0027e86c(r);
  func_0027102c(param_1 + 0x4bc);
  *(undefined1 *)(param_1 + 0x4be) = c;
  *(undefined1 *)(param_1 + 0x4bd) = *(undefined1 *)(param_1 + 0x4bf);
  func_00270e18(q);
  func_00270e64(q, 0);
  func_00270e6c(q, 0);
  *(undefined1 *)(param_1 + 0x4d6) = c;
  *(undefined1 *)(param_1 + 0x4d5) = *(undefined1 *)(param_1 + 0x4d7);
  func_0027c950(param_1 + 0x4e8);
  func_0027c950(param_1 + 0x938);
  func_0027c950(param_1 + 0xd88);
  for (i = 0; i < 5; i++)
    ((struct rawarr *)&D_00C0C830)->v[i] = ((struct halfarr *)&D_00AF2470)->v[i];
  ((struct rawarr *)&D_00C0C830)->v[5] = ((struct halfarr *)&D_00AF2470)->v[5];
}
