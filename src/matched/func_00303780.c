extern int func_00303170(int, int, int *);

int func_00303780(int a, int b, int *out)
{
  int r;
  b = (unsigned char)b;
  r = func_00303170(a, b, out);
  if (r != 0) {
    if (*(int *)((char *)a + 0xC) < 0xD2) return 0;
    *out = *(unsigned char *)((char *)r + 0x27);
    return 1;
  }
  return 0;
}
