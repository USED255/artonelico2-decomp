/* match-6000-nt7: near twin func_0031e728; cri default; objdiff 100% / section-clean / relocs match. */
extern void func_0033af60(void);
extern void func_003341d0(char *);
extern void func_0033af78(void);
extern char D_0082ADC0[];
void func_003345b0(void) {
    char *p;
    int i;
    func_0033af60();
    p = D_0082ADC0;
    i = 15;
    do {
        if (*p == 1) func_003341d0(p);
        i--;
        p += 0x44;
    } while (i >= 0);
    func_0033af78();
}
