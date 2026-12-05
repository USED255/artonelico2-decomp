/* match-6000-nt31: frameless short/float struct stores, int params (no sll/sra), pad 0x70; game -O2. */
struct S { char pad[0xC]; short a; short b; char pad2[0x70]; float x; float y; };
void func_0028fd24(struct S *p, int b, int c, float fa, float fb) {
    p->a = (short)b; p->b = (short)c; p->x = fa; p->y = fb;
}
