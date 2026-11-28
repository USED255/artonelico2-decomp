struct S {
  char pad[4];
  int c;        /* 0x4 */
  int d;        /* 0x8 */
  int a;        /* 0xC */
  int b;        /* 0x10 */
};

void func_0011f0c4(struct S *p, int a, int b)
{
  int x = (a + 0x6C0) << 4;
  int y = (b + 0x720) << 4;
  p->a = x;
  p->b = y;
  __asm__ volatile("" ::: "memory");
  p->c = x;
  __asm__ volatile("" ::: "memory");
  p->d = y;
}
