/* match-6000-nt55: CRI cascade from matched func_0031d7d0; middle call returns long long, cast to int. genuine C, objdiff 100.00000%, defined, section-clean, relocs match. */
/* func_0031f330: twin of func_0031d7d0 with 64->32 sign-extend of middle call result. */
extern int func_0031fd08();
extern long long func_0031f3a8(int);
extern int func_0031fd20();
int func_0031f330(int arg0){
  int t;
  func_0031fd08();
  t = (int)func_0031f3a8(arg0);
  func_0031fd20();
  return t;
}
