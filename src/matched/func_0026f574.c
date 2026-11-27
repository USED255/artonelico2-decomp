/* 位测试守卫 + 调用链 + 条件尾调用：先取全局指针 g=D_00BB71D0 与两个
 * 参数别名 sq=q / sp=p（保证 s2/s1/s0 的保存顺序与 retail 一致）；若
 * *(u64 *)(q+0xA0) 的 bit32 为 0 直接返回，否则依次 26fc90/26f520/baseelf_87/
 * 12c4e0/15b144，最后尾调 func_002735e4(g, q+0x70)。
 * game ee-gcc 3.2 默认 -O2；objdiff 100%、段干净、重定位一致（manual_match_bi）。 */
extern int D_00BB71D0[];
extern void func_0026fc90(void *);
extern void func_0026f520(void *);
extern void baseelf_87(void *);
extern void func_0012c4e0(void *);
extern void func_0015b144(int *, void *);
extern void func_002735e4(int *, void *);
void func_0026f574(void *p, char *q){
  int *g = D_00BB71D0;
  void *sq = q;
  void *sp = p;
  if ((*(unsigned long long *)(q + 0xA0) & (1ULL << 32)) == 0) return;
  func_0026fc90(sp);
  func_0026f520(sq);
  baseelf_87(sp);
  func_0012c4e0(sp);
  func_0015b144(g, sp);
  func_002735e4(g, sq + 0x70);
}
