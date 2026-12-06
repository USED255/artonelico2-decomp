extern int D_009E3AC0[];
extern void baseelf_90(int a0, int *a1);
void func_001343a0(int a0, int a1, int a2, int a3, unsigned int a4) {
    int *p = D_009E3AC0;
    unsigned char v = a4 & 0xFF;
    p[0] = a1;
    p[2] = (a2 + 0x6C0) << 4;
    p[3] = (a3 + 0x720) << 4;
    p[1] = (p[1] & ~0xF) | 1;
    ((unsigned char *)p)[0x13] = v;
    baseelf_90(a0, p);
}
