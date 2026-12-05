extern int func_003034c8(void *, int);
extern int func_00304428(void *, int);
int func_00302580(char *p, int a)
{
  /* CONSTRAINT: m holds a local value consumed by this function; retail keeps it in $t0. Without the binding objdiff is 99.3%. No call crosses it. */
  register int m asm("t0");
  int v = a & 0xFF;
  m = *(int *)(p + 0x10);
  switch (m) { case 0x64: return func_003034c8(p, v); case 0xC8: return func_00304428(p, v); }
  return 0;
}
