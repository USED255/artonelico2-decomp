/* Manual match (match-6000-g): 100% objdiff and section-clean; game ee-gcc3.2 default flags.
 * Build a 0x58-byte stack buffer, call func_00367050(a0, &buf, a2, a3), clear byte at buf.p0. */
struct B { int p0; char pad[4]; int f8; short fC, fE; int p10, f14; char pad2[0x3C]; int f54; };
extern void func_00367050(int, void *, int, int);
void func_003697d8(int a0, int a1, int a2, int a3) {
    struct B buf;
    buf.p0 = a1;
    buf.f8 = 0x7FFFFFFF;
    buf.fC = 0x208;
    buf.p10 = a1;
    buf.f14 = 0x7FFFFFFF;
    buf.f54 = a0;
    func_00367050(a0, &buf, a2, a3);
    *(char *)buf.p0 = 0;
}
