/* match-6000-nt9: near twin func_00329320; cri -Os; objdiff 100% / section-clean / relocs match. */
typedef int s32;
struct S { char pad_0x0[0x4]; signed char b; };
extern char D_009D5AE8[];
extern void func_00337b50(void *);
void func_003373e0(struct S *p, int v)
{
  if (!p)
  {
    func_00337b50(D_009D5AE8);
    return;
  }
  if (v == 1) p->b = v; else p->b = 0;
}
