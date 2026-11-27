/* LibcString 链 + 条件补写 + 尾跳：先 LibcString_13(q, D_0082C6E0)，按 *p 是否为
 * '/' 或 '\\' 决定是否追加 D_009D5620，随后 LibcString_9(q,p) / LibcString_16(q)、
 * LibcString_11(q+n-2, D_009D5628)，非零时再 LibcString_9，最后尾跳
 * func_00334870(q)。q 固定在 s0、p 固定在 s1；尾跳只显式传第 1 参，
 * 第 2 参沿用前序调用的 a1 残留值。ee-gcc 2.96 (cri) 默认 -O2；
 * objdiff 100%、段干净、重定位一致（manual_match_bk）。 */
extern char D_0082C6E0[];
extern char D_009D5620[];
extern char D_009D5628[];
extern void LibcString_13(char *, char *);
extern int LibcString_9(char *, char *);
extern int LibcString_16(char *);
extern int LibcString_11(char *, char *);
extern void func_00334870(char *);
void func_003352b0(char *p, char *q){
  register char *src asm("s0");
  char *dst;
  char c;
  int n;
  src = p; dst = q;
  LibcString_13(dst, D_0082C6E0);
  c = *src;
  if (c != '/' && c != '\\') LibcString_9(dst, D_009D5620);
  LibcString_9(dst, src);
  n = LibcString_16(dst);
  src = D_009D5628;
  n = LibcString_11(dst + n - 2, src);
  if (n) LibcString_9(dst, src);
  func_00334870(dst);
}
