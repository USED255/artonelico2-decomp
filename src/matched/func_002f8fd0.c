/* 条件尾调用对模板（rounds.md R709/R710 簇）：守卫失败直接返回；成功后按 func_002fb3e8()
 * 的返回值二选一尾调。关键是把两个 callee 声明为 int 返回、用 `return func(...)` 收尾，
 * 才会生成目标里的两条 `j`（而不是合并成共享尾声的 jal + b），并把 `beq v0,1` 的
 * 条件块放到分支目标、fallthrough 走另一路。仅 CRI ee-gcc 2.96 默认 -O2 下
 * objdiff 100% / 重定位一致 / 段干净。 */
extern int func_002f8ae8(int);
extern void func_002f8a30(int);
extern int func_002fb3e8(void);
extern void func_00346288(void);
extern int func_003461A0(int);
extern int func_002f9058(int);
int func_002f8fd0(int p){
  int x;
  if (!func_002f8ae8(p)) return 0;
  x = *(int *)(p + 0x2030);
  func_002f8a30(x + 0x1198);
  if (func_002fb3e8() != 1) return func_003461A0(x + 0x1150);
  func_00346288();
  return func_002f9058(p);
}
