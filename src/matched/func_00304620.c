extern int func_00304030(int, int, int *);

int func_00304620(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00304030(a, b, out);
  if (r != 0) {
    *out = (*(unsigned char *)(r + 0x23) & 0x10) >> 4;
    return 1;
  }
  return r;
}
