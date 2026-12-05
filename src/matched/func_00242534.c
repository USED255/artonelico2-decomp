/* 记录初始化（func_0024011c 近克隆）：调用 func_0013deac / func_0013e2e8 /
 * func_0013ae70(+0x38) 后以 (p,-1,-1,-1,&D_009DF390) 调 func_002425dc（第 5 参走
 * $8），再按目标顺序写回半字/字节字段；末尾三个零值存储按 0x0 → 0xD → 0x2A
 * 排列才复现 sb/sh/sb 次序。game ee-gcc 3.2 默认 -O2；objdiff 100%、
 * 段干净、重定位一致（manual_match_bk）。 */
extern char D_009DF390[];
extern void func_0013deac(void *);
extern void func_0013e2e8(void *);
extern void func_0013ae70(void *);
extern void func_002425dc(void *, int, int, int, void *);
void func_00242534(void *arg0, int a, int b){
  char *p = (char *)arg0;
  func_0013deac(arg0);
  func_0013e2e8(p + 0x28);
  p[0x2C] = 0;
  p[0x2B] = -0x80;
  func_0013ae70(p + 0x38);
  func_002425dc(arg0, -1, -1, -1, &D_009DF390);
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
