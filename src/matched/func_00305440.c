/* match-6000-nt7: near twin func_00324c18; cri -Os; objdiff 100% / section-clean / relocs match. */
extern void func_003047e0(int, int, int, int, int, int);
extern void func_003054b8(int, int, int, int, int);
void func_00305440(int a, int b, int c, int d, int e, int f, int g, int h) {
    func_003047e0(a, b, e, f, g, h);
    func_003054b8(a, b, c, d, 0);
    *(int *)d = 1;
}
