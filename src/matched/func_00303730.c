extern int func_00303170(int, int, int *);

int func_00303730(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00303170(a, b, out);
  if (r != 0) {
    int v = *(unsigned char *)(r + 0x26);
    *out = v;
    if (v >= 0x40) *out = -1;
    return 1;
  }
  return r;
}
