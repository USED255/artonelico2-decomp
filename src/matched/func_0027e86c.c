/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* 4 次循环：gp_rel 半字表 + 0x2C 步长写 0x10/0x18/0x14/0x20/0x1C. */
short D_009DF9D0[4] __attribute__((section(".sdata"), weak));
extern char D_0054AA00[];

void func_0027e86c(void *out)
{
    int i;
    for (i = 0; i < 4; i++) {
        short v = D_009DF9D0[i];
        char *p = (char *)((i * 0x2C) + (int)out);
        *(int *)(p + 0x10) = 0;
        char *q = (char *)((v * 12) + (int)D_0054AA00);
        short b = *(short *)(q + 8);
        short a = *(short *)(q + 0xA);
        *(int *)(p + 0x14) = b;
        *(int *)(p + 0x1C) = b << 4;
        *(int *)(p + 0x18) = a;
        *(int *)(p + 0x20) = a << 4;
    }
}
