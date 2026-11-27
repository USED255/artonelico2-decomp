/* match-6000-cd: game (ee-gcc 3.2)，-O1，objdiff 100% / section-clean / relocs match。
 * 手法：把复用四次的对象基址放进守卫体内的局部指针（落到 s7），
 * 才能复现目标「守卫后一次性 lui/addiu 物化、后续四调用 daddu 复用」；
 * 全局值 0xC1C8A 必须写成 D_007AF2D0 + 常量，才出 lui + addu + lh。
 */
extern char D_00A504E0, D_00463378;
extern void *D_007AF2D0;
extern void baseelf_153(void *, void *, int, int);
extern void func_0010dee8(void *, int, int, int);
extern void func_0010de2c(void *, int, int);
extern void func_002293d4(void *, int, int);
extern void func_00229fd4(void *, int, int, int, int);
extern void func_0022bfd0(void *, int, int);

void func_0022926c(void *p)
{
  char *q = (char *)p;
  int i;
  if ((*(long long *)(q + 0x200) & 0x100000000LL) != 0) {
    char *base = &D_00A504E0;
    int sx = (*(int *)(q + 4) >> 4) - 0x6C0;
    int sy = (*(int *)(q + 8) >> 4) - 0x720;
    baseelf_153(base, &D_00463378, sx + 0xA4, sy + 0x166);
    func_0010dee8(base, 0, 3, 0x80);
    func_0010de2c(base, 0, 1);
    func_002293d4(p, sx, sy);
    for (i = 0; i < 2; i++) {
      func_00229fd4(q + i * 0x8C + 0xDC, sx, sy,
                    (char)(*(long long *)(q + 0x200) << 29 >> 63),
                    *(short *)((char *)D_007AF2D0 + 0xC1C8A));
    }
    func_0010de2c(base, 0, 0);
    func_0010dee8(base, 0, 1, 0x80);
    func_0022bfd0(q + 0x38, sx, sy);
  }
}
