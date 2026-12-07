/* baseelf_50 @ 0x0018F1C4 (72 B, game -Os) : clear the 8-entry table and its
 * constant-byte array, reset the count, then re-init through baseelf_51(3). */
struct T { short tab[8]; signed char f10[16]; signed char n; };
extern struct T D_00BB8938;
extern void baseelf_51(int);
void baseelf_50(void) {
    int i;
    for (i = 0; i < 8; i++) {
        D_00BB8938.tab[i] = -1;
        D_00BB8938.f10[i] = -1;
    }
    D_00BB8938.n = 0;
    baseelf_51(3);
}
