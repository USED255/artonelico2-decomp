extern int func_003036e0(void *, int);
extern int func_003046a8(void *, int);
int func_003028d0(char *p, int a)
{
  /* CONSTRAINT: m holds a local value consumed by this function; retail keeps it in $a3. Without the binding objdiff is 99.3%. No call crosses it. */
  register int m asm("a3");
  int v = a & 0xFF;
  m = *(int *)(p + 0x10);
  switch (m) { case 0x64: return func_003036e0(p, v); case 0xC8: return func_003046a8(p, v); }
  return 0;
}
