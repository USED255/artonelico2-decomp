/* Manual match (match-6000-v): 100.00000% objdiff, section-clean, relocs match.
 * ee-gcc 3.2 (game), default flags. Near-clone of func_003697d8 (r745port):
 * 0x58-byte stack record passed to func_00367050; fields f8/f14 hold the
 * "count == 0 ? 0 : count - 1" value (movz), and the byte clear is conditional
 * on the original argument. */
struct B { int p0; char pad[4]; int f8; short fC, fE; int p10, f14; char pad2[0x3C]; int f54; };
extern void func_00367050(int, void *, int, int);
void func_00369720(int a0, int a1, int a2, int a3, int a4) {
    struct B buf;
    int v;
    v = a2 == 0 ? 0 : a2 - 1;
    buf.p0 = a1;
    buf.f8 = v;
    buf.fC = 0x208;
    buf.p10 = a1;
    buf.f14 = v;
    buf.f54 = a0;
    func_00367050(a0, &buf, a3, a4);
    if (a2 != 0) *(char *)buf.p0 = 0;
}
