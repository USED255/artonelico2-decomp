/* match-6000-nt7: near twin func_002e3138; cri default; objdiff 100% / section-clean / relocs match. */
extern int func_002e5de0(void);
extern void func_00305cc8(int, int, int, int);
void func_002e7020(int a, int b, int c, int d) {
    unsigned char b1 = (unsigned char)b;
    unsigned char b2 = (unsigned char)c;
    unsigned char b3 = (unsigned char)d;
    int r = func_002e5de0();
    func_00305cc8(r, b1, b2, b3);
}
