/* manual-match batch R — objdiff 100%, section-clean (game, default flags). */
extern int D_00C0C840[];
extern void func_001532d4(void *, int, int, int, int);
extern void func_001532e8(void *, int, int);
void func_00266454(void) {
    func_001532d4(D_00C0C840, 0x80, 0x80, 0x80, 0x80);
    func_001532e8(D_00C0C840, 0, 0);
    D_00C0C840[0x76] = -1;
}
