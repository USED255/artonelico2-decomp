/* func_0014b054：gp_rel 全局门控 + 两个条件调用块 + weak .sdata 定义；game ee-gcc 3.2 -Os。
 * objdiff 100%、段干净、重定位一致（manual_match_bh）。 */
int D_009DC030 __attribute__((section(".sdata"), weak));
extern int D_009E3F80, D_009E3F60, D_009E3F50;
extern void func_0014af00(void);
extern void func_0014aca4(int);
extern void func_0014e204(int, int);
extern void func_0014ab24(int);
void func_0014b054(void) {
  if (D_009DC030 < 0) return;
  if (D_009E3F80 == 0) return;
  if (D_009E3F80 == 1) {
    func_0014af00();
    if (D_009E3F60 < 0) return;
    func_0014aca4(D_009E3F60);
    func_0014e204(0x40, D_009E3F50);
  }
  func_0014ab24(0);
  func_0014e204(0, 0);
  D_009E3F80 = 1;
  D_009DC030 = D_009E3F60;
}
