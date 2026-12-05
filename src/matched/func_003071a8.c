/* 双守卫（p/n）+ 中间调用 + 两次 LibcString_18 比较：首参固定 p+0x15，
 * 首次命中 return 1，否则按第二次返回值 movn 出 0/2；rv 钉在 $2 保留入口参数。
 * CRI ee-gcc 2.96 -Os；objdiff 100%、段干净、重定位一致（manual_match_bg）。 */
extern int func_00307080();
extern int LibcString_18(char *, char *, int);
extern char D_009D1580[];
extern char D_009D1588[];
int func_003071a8(void *p, int v){
  /* CONSTRAINT: rv holds a local value consumed by this function; retail keeps it in $$2. Without the binding objdiff is 97.1%. No call crosses it. */
  register int rv asm("$2") = v;
  int x, y, ret;
  char *s;
  if (p == 0 || rv < 0) return 0;
  x = func_00307080();
  if ((unsigned)x < 2) return 0;
  s = (char *)p + 0x15;
  x = LibcString_18(s, D_009D1580, 1);
  if (x == 0) ret = 1;
  else {
    y = LibcString_18(s, D_009D1588, 1);
    ret = y ? 0 : 2;
  }
  return ret;
}
