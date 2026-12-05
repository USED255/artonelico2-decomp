/* match-6000-nt29: 6-arg buffer call (a0 passthrough) + movn return; cri -O2. */
extern char D_00A34AF0[];
extern void func_0031c508(int, int, void *, void *, void *, void *);
int func_003285d8(int a) {
    char buf[0x20];
    func_0031c508(a, 0x800, buf + 0x14, D_00A34AF0, buf + 0x10, buf);
    if (*(int *)(buf + 0x14)) return (int)D_00A34AF0;
    return 0;
}
