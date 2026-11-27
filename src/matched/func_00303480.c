extern int func_00303170(int, int, int *);

int func_00303480(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00303170(a, b, out);
  if (r != 0) {
    int x = *(unsigned short *)(r + 0x1A);
    *out = (x == 0xFFFF) ? 0 : x;
    return 1;
  }
  return r;
}
