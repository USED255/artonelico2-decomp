extern int func_00303170(int, int, int *);

int func_00303610(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00303170(a, b, out);
  if (r != 0) {
    *out = (*(unsigned char *)(r + 0x23)) & 1;
    return 1;
  }
  return r;
}
