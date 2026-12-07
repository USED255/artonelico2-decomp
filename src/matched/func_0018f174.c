/* func_0018f174 @ 0x0018F174 (80 B, game -Os) : clear the 8-entry table,
 * its constant-byte array and both counter bytes, then baseelf_51(3). */
struct T { short tab[8]; signed char f10[16]; signed char n; signed char m; };
extern struct T D_00BB8938;
extern void baseelf_51(int);
void func_0018f174(void) {
    int i;
    for (i = 0; i < 8; i++) {
        D_00BB8938.tab[i] = -1;
        D_00BB8938.f10[i] = -1;
    }
    D_00BB8938.n = 0;
    D_00BB8938.m = 0;
    baseelf_51(3);
}
