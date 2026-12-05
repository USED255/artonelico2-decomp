extern int func_00303170(int, int, int *);

int func_003033c8(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00303170(a, b, out);
  if (r != 0) {
    *out =  *(int *)(r + 0x1C);
    return 1;
  }
  return r;
}
