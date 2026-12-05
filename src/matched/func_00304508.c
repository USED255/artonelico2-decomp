extern int func_00304030(int, int, int *);

int func_00304508(int a, int b, int *out)
{
  /* CONSTRAINT: r holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 97.0%. No call crosses it. */
  register int r asm("v1");
  /* CONSTRAINT: hi holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 97.0%. No call crosses it. */
  register int hi asm("a0");
  b = (unsigned char)b;
  r = func_00304030(a, b, out);
  if (r != 0) {
    hi = *(unsigned char *)(r + 0xA);
    r = *(unsigned char *)(r + 0xB);
    r = (unsigned short)(r + (hi << 8));
    *out = r;
    return 1;
  }
  return r;
}
