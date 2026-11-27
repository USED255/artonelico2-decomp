/* 记录初始化（近克隆 func_00242534）：先依次调用 func_0013deac / func_0013e2e8
 * / 两次 func_0013ae70 / func_00270dd0 / func_002401c4，随后按目标顺序写回
 * 半字与字节字段；三个零值存储必须按 0x2A → 0x0 → 0xD 的源码顺序排列才能
 * 得到 retail 的 sb/sh/sb 次序。game ee-gcc 3.2 默认 -O2；objdiff 100%、
 * 段干净、重定位一致（manual_match_bk）。 */
extern void func_0013deac(void *);
extern void func_0013e2e8(void *);
extern void func_0013ae70(void *);
extern int func_00270dd0(int);
extern void func_002401c4(void *, int);
void func_0024011c(void *arg0, int a, int b){
  char *p = (char *)arg0;
  func_0013deac(arg0);
  func_0013e2e8(p + 0x28);
  p[0x2C] = 0;
  p[0x2B] = -0x80;
  func_0013ae70(p + 0x440);
  func_0013ae70(p + 0x46C);
  func_002401c4(arg0, func_00270dd0(*(short *)(p + 0x4C8)));
  *(short *)(p + 4) = (short)a;
  *(short *)(p + 6) = (short)b;
  *(short *)(p + 8) = *(short *)(p + 0x12);
  *(short *)(p + 0xA) = *(short *)(p + 0x14);
  p[0xC] = p[0x17];
  p[0x28] = p[0x2C];
  *(short *)p = 0;
  p[0xD] = 0;
  p[0x2A] = 0;
}
