/* func_0010b8b4：0x70 栈缓冲 + 8 参调用 + 五连调用回退；game ee-gcc 3.2 -O2。
 * objdiff 100%、段干净、重定位一致（manual_match_bh）。 */
extern int baseelf_98(int, int);
extern int func_002b6100(int, int, int, int, int, int, int, int);
extern void eekernel_110(int);
extern void func_002b5c00(int, int);
extern void func_002b63c0(int, int);
int func_0010b8b4(void *p) {
  char buf[0x70];
  int r;
  r = baseelf_98(0x10, *(unsigned short *)((char *)p + 0x36) << 8);
  func_002b6100((int)buf, *(short *)((char *)p + 0x2C),
                *(unsigned char *)((char *)p + 0x39), *(short *)((char *)p + 0x28),
                0, 0, *(short *)((char *)p + 0x32), *(short *)((char *)p + 0x34));
  eekernel_110(0);
  func_002b5c00(0, 0);
  func_002b63c0((int)buf, r);
  func_002b5c00(0, 0);
  eekernel_110(0);
  return r;
}
