extern int func_00304030(int, int, int *);

int func_003046f8(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00304030(a, b, out);
  if (r != 0) {
    int v = *(unsigned char *)(r + 0x26);
    *out = v;
    if (v >= 0x40) *out = -1;
    return 1;
  }
  return r;
}
