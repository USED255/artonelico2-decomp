/* match-6000-nt32: error-chain clone of func_00147ce8 (3-out callee, sign guard); game -Os. */
extern int func_0013cd18(int *, int, int *, int *);
extern short D_00586E8E, D_00586E8C, D_00586E90;
int func_00147dc8(void) {
  int a, b, c, r, err;
  r = func_0013cd18(&a, 0, &b, &c);
  if (r == 0) { err = -0x7D; goto done; }
  if (r < 0) { err = -0x80; goto done; }
  if (b == 1) { err = -0x7B; goto done; }
  if (b == 2) { err = -0x7C; goto done; }
  if (a == 0) { err = -0x7F; goto done; }
  if (a != 2) { err = -0x7E; goto done; }
  err = ((b ^ 3) != 0) ? 0 : -0x80;
done:
  if (err != 0 && err != -0x7C) {
    D_00586E8E = 0; D_00586E8C = 0; D_00586E90 = 0;
  }
  return err;
}
