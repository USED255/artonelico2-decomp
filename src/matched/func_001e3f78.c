/* match-6000-nt7: near twin func_001e3fc8; game -O1; objdiff 100% / section-clean / relocs match. */
struct S { char pad[3]; char v; };
extern int D_007AF2D0;
void func_001e3f78(unsigned int i, int v){ char *base = (char *)D_007AF2D0; if (i < 6) ((struct S *)(i + (int)base + 0xC1CB0))->v = v; }
