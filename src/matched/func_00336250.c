/* func_00336250：case-insensitive strcmp 循环——先比 strlen，再逐字节调 func_003361f8；CRI ee-gcc 2.96 -O2。
 * objdiff 100%、段干净、重定位一致（manual_match_bh）。 */
extern int LibcString_16(char *);
extern int func_003361f8(int, int);
int func_00336250(char *p, char *q) {
  int a = LibcString_16(p);
  int b = LibcString_16(q);
  int i;
  if (a != b) return -1;
  for (i = 0; i < a; i++) {
    if (func_003361f8(p[i], q[i])) return -1;
  }
  return 0;
}
