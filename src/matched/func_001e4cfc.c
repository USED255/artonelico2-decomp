extern unsigned int D_007AF2D0;
int func_001e4cfc(int a0) {
    int base = D_007AF2D0 + 0x212E0;
    int i;
    for (i = 0; i < 5; i++) {
        char *p = (char *)(i * 2 + base);
        char *q = p + 0x3FC60;
        if (*(short *)(q + 0xC) == a0)
            return (int)(p + 0x3FC80);
    }
    return 0;
}
