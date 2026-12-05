/* 8 参 func_002b5f18（第 7/8 参 16 与 p+0x38 半字）+ 条件四连调用 +
 * 64 位标志 OR(1<<55)；目标 bltzl 由 game -Os 生成，v 钉在 $15 修寄存器分配。
 * game ee-gcc 3.2 -Os；objdiff 100%、段干净、重定位一致（manual_match_bg）。 */
extern int func_002b5f18();
extern int func_0010c15c();
extern int eekernel_110();
extern int func_002b5c00();
extern int func_002b6240();
void func_00109dc8(void *p){
  /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $$15. Without the binding objdiff is 98.8%. No call crosses it. */
  register long long v asm("$15");
  long long bits = (1LL << 55);
  int x = *(short *)((char *)p + 0x2E);
  func_002b5f18(*(int *)((char *)p + 0x24), (x < 0) ? 0 : x, 1, 2, 0, 0,
                16, *(unsigned char *)((char *)p + 0x38));
  if (*(short *)((char *)p + 0x2E) < 0) {
    v = *(long long *)p;
  } else {
    func_0010c15c();
    eekernel_110(0);
    func_002b5c00(0, 0);
    func_002b6240(*(int *)((char *)p + 0x24), *(int *)((char *)p + 0x1C));
    v = *(long long *)p;
  }
  v |= bits;
  *(long long *)p = v;
}
