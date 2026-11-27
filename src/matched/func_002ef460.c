/* match-6000-cd: cri (ee-gcc 2.96)，默认 -O2，objdiff 100% / section-clean / relocs match。
 * 手法：第二参必须是 32 位 int*（写成 64 位会多出 dsll32/dsra32 与 0x40 帧）；
 * 守卫内先清零两个出参再写回，保持 movz/negu 与存储调度一致。
 */
extern int func_00301918(void *, int *);
extern int func_00301c70(void *, int *, int *);
extern int func_00302020(void *, int *);
extern void func_002ef5b8(void *, void *);
extern void func_002ef648(void *, void *);
extern int func_002ef700(void *, int, int);
extern void func_002ef778(void *, int, void *);
extern void func_002ef810(void *, int, void *);

void func_002ef460(void *a, int *out)
{
  int x, b, c, d, v;
  if (func_00301918(a, &x) == 0) x = 0;
  if (x != 0) {
    if (func_00301c70(a, &b, &c) == 0) { b = 0; c = 0; }
    out[1] = b;
    out[2] = c;
    v = b * 100 + c;
    if (func_00302020(a, &d) == 0) d = 0;
    if (v < 0x6E) d = -d;
    out[3] = d;
    func_002ef5b8(a, out);
    func_002ef648(a, (char *)out + 0x20);
    out[0xF] = func_002ef700(a, 0xBD, 0xBD);
    out[0x10] = func_002ef700(a, 0xBF, 0xBF);
    out[0x11] = func_002ef700(a, 0xC0, 0xDF);
    out[0x12] = func_002ef700(a, 0xE0, 0xEF);
    func_002ef778(a, out[0x11], (char *)out + 0x4C);
    func_002ef810(a, out[0x12], (char *)out + 0x5C);
    out[0] = 1;
  }
}
