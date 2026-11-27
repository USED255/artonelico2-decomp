/* func_00147ce8：五段错误码守卫链 + movn 归一化 + 三个 short 全局清零（0x8E/0x8C/0x90）；game ee-gcc 3.2 -Os。
 * objdiff 100%、段干净、重定位一致（manual_match_bh）。 */
extern int func_0013c5cc(int, int *, int, int *, int *);
extern short D_00586E8E, D_00586E8C, D_00586E90;
int func_00147ce8(void) {
  int a, b, c;
  register int err asm("$13");
  if (func_0013c5cc(0, &a, 0, &b, &c)) { err = -0x80; goto done; }
  err = -0x7B; if (b == 1) goto done;
  err = -0x7C; if (b == 2) goto done;
  err = -0x7F; if (a == 0) goto done;
  err = -0x7E; if (a != 2) goto done;
  err = -0x80; if ((b ^ 3) != 0) err = 0;
done:
  if (err != 0 && err != -0x7C) {
    D_00586E8E = 0; D_00586E8C = 0; D_00586E90 = 0;
  }
  return err;
}
