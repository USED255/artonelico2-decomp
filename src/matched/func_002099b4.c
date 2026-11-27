/* manual match: loop-collect shorts into stack, then conditional calls; objdiff 100% (-O1) */
/* manual match: single-index loop over short fields */
int baseelf_12();
int baseelf_35();
int baseelf_160();
int func_00203360();
int func_0021d648();

int func_002099b4(int p1, int p2, int p3, int p4, int p5, int p6) {
    int st[4];
    int u;
    baseelf_35(3, 1);
    u = func_00203360(p1, 0, p6);
    {
        int i;
        for (i = 0; i < p3; i++) {
            st[i] = *(short *)(*(int *)((char *)p2 + i * 4) + 0x1C);
        }
    }
    if (baseelf_160(p1) == 0) {
        u = 1;
        baseelf_12(p1, 0x16, 0x1E);
        baseelf_12(p1, 0x40, 0);
        baseelf_12(p1, 0x16, 0x1E);
    }
    func_0021d648(p1 + 0x1D6, *(short *)((char *)p1 + 0x1C), st, p3, u, 0, p4, p5);
    return u;
}
