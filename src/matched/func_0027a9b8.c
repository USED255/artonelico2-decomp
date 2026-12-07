void func_0027a9b8(char *p, int a2, int a3)
{
    *(short *)(p + 0xA) = a2;
    *(short *)(p + 0xC) = a3;
    if (*(short *)(p + 0xA) != *(short *)(p + 6) || *(short *)(p + 0xC) != *(short *)(p + 8)) {
        p[0x42] = 0x14;
    }
}
