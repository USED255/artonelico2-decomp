extern int func_00303170(int, int, int *);
extern int func_00312ec8(unsigned char);

int func_00303548(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00303170(a, b, out);
  if (r != 0) {
    *out = func_00312ec8(*(unsigned char *)(r + 0x1F));
    return 1;
  }
  return r;
}
