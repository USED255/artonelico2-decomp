/* match-6000-nt7: near twin func_00146974; game -Os; 3-arg call with trailing 0; objdiff 100% / section-clean / relocs match. */
extern void func_00103010(int, int, int);
extern char D_00A38A60[];
extern int D_003A9AB4;
void func_001025f4(int a, int b) {
    char old = D_00A38A60[0x24];
    D_003A9AB4 = 1;
    D_00A38A60[0x24] = 1;
    func_00103010(a, b, 0);
    D_00A38A60[0x24] = old;
    D_003A9AB4 = 0;
}
