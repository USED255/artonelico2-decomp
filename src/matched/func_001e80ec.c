/* manual match: three call loops with shifted offsets, then four calls; objdiff 100% (-O1) */
/* manual match: three call loops with shifted offsets, then four calls */
extern int func_002042dc(int, int);
extern int func_00266a1c(int, int);
extern int func_00260c68(int *, int);
extern int func_00262964(int);
extern int func_0010dee8(int, int, int, int);
extern int func_00268bac(int);
extern int func_00266ed4(int, int);

void func_001e80ec(int *p, char *base) {
    int i;
    for (i = 0; i < 10; i++) {
        func_002042dc(*p, (int)(base + (i << 5) + 0x121A0));
    }
    for (i = 0; i < 4; i++) {
        func_00266a1c(*p, (int)(base + (i << 5) + 0x12400));
    }
    for (i = 0; i < 12; i++) {
        func_00260c68(p, (int)(base + i * 0x830 + 0x12480));
    }
    func_00262964((int)(base + 0x186C0));
    func_0010dee8(*p, 0, 1, 0x80);
    func_00268bac((int)(base + 0x375C0));
    func_00266ed4(*p, (int)(base + 0x3DC50));
}
