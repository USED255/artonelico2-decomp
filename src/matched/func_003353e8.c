/* match-6000-nt: cri (ee-gcc 2.96), default -O2, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_00336250；exact twin；逐字节比较回调换成 func_00335390。
 */
/* func_003353e8：case-insensitive strcmp 循环——先比 strlen，再逐字节调 func_00335390；CRI ee-gcc 2.96 -O2。
 * objdiff 100%、段干净、重定位一致（manual_match_bh）。 */
extern int LibcString_16(char *);
extern int func_00335390(int, int);
int func_003353e8(char *p, char *q) {
  int a = LibcString_16(p);
  int b = LibcString_16(q);
  int i;
  if (a != b) return -1;
  for (i = 0; i < a; i++) {
    if (func_00335390(p[i], q[i])) return -1;
  }
  return 0;
}
