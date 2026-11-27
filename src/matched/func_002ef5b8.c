/* 回调注册链模板：四次 func_002ef9a8(p, callback) 的返回值顺序写入 q[4..7]；
 * 第三次结果先无条件存 q[6]，若为 -1 再覆盖成 2（目标的 `bne + 延迟槽 sw` 形态）。
 * 回调地址用 `lui/%lo` 物化，p 提到 s0、q 提到 s1 跨调用保留。
 * 仅 CRI ee-gcc 2.96 默认 -O2 下 objdiff 100% / 重定位一致 / 段干净。 */
extern int func_002ef9a8(int, void *);
extern void func_00301da0(void);
extern void func_00301df0(void);
extern void func_00301e40(void);
extern void func_00301e90(void);
void func_002ef5b8(int p, int *q){
  int r;
  r = func_002ef9a8(p, func_00301da0); q[4] = r;
  r = func_002ef9a8(p, func_00301df0); q[5] = r;
  r = func_002ef9a8(p, func_00301e40);
  q[6] = r;
  if (r == -1) q[6] = 2;
  r = func_002ef9a8(p, func_00301e90); q[7] = r;
}
