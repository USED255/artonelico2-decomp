/* manual-match batch R — objdiff 100%, section-clean (game, -O1). */
extern int D_00465988[];
extern int func_0011e468(int, int);
extern int func_00190cfc(int);
void func_00234c08(char *p, int a) {
    *(short *)(p + 0x2E) = (short)a;
    func_0011e468((int)D_00465988, 0);
    D_00465988[0x78 / 4] = func_00190cfc(a);
    D_00465988[0x70 / 4] = 0x510;
}
