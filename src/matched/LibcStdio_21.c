extern int D_0083E7F8;
extern void LibcStdio_19(int, void *, int, int);
struct B { int p0; char pad[4]; int f8; short fC, fE; int p10, f14; char pad2[0x3C]; int f54; };
void LibcStdio_21(int a0, int a1, int a2, int a3) {
    struct B buf;
    buf.p0 = a0;
    buf.f8 = 0x7FFFFFFF;
    buf.fC = 0x208;
    buf.p10 = a0;
    buf.f14 = 0x7FFFFFFF;
    buf.f54 = D_0083E7F8;
    LibcStdio_19(&buf, a1, a2, a3);
    *(char *)buf.p0 = 0;
}
