struct S {
  int b;        /* 0x0 */
  int c;        /* 0x4 */
  int d;        /* 0x8 */
  int a;        /* 0xC */
  int e;        /* 0x10 */
};

void func_0011f03c(struct S *p, int b, int a, int c)
{
  int x = (a + 0x6C0) << 4;
  int y = (c + 0x720) << 4;
  p->b = b;
  p->a = x;
  p->e = y;
  __asm__ volatile("" ::: "memory");
  p->c = x;
  __asm__ volatile("" ::: "memory");
  p->d = y;
}
