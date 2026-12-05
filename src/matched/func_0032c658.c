/* match-6000-nt2: cri (ee-gcc 2.96), -O2, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_0032c730；字面量/符号替换。 */
extern void *LibcString_8(void *, int, int);
extern int func_00342eb8();
extern int func_0032c7b0(int *, int, int);
extern int func_00342ed0();
int func_0032c658(int a, int b, int c, int d){
  int buf[3];
  int r;
  LibcString_8(buf, 0, 12);
  buf[0] = a; buf[1] = b; buf[2] = 0;
  func_00342eb8();
  r = func_0032c7b0(buf, c, d);
  func_00342ed0();
  return r;
}
