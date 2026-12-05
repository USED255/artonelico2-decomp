/* match-6000-nt7: near twin func_0031e728; cri default; objdiff 100% / section-clean / relocs match. */
extern void func_0031bbe8(void);
extern void func_0031ef00(char *);
extern void func_0031bc00(void);
extern char D_0083CF00[];
void func_0031f010(void) {
    char *p;
    int i;
    func_0031bbe8();
    p = D_0083CF00;
    i = 15;
    do {
        if (*p == 1) func_0031ef00(p);
        i--;
        p += 0x34;
    } while (i >= 0);
    func_0031bc00();
}
