/* func_00275658 : 4-iteration halfword gather + trailing field writes */
extern void func_00275348(int);
void func_00275658(int a0, unsigned char *src, int a2)
{
    int i;
    for (i = 0; i < 4; i++) {
        char *d = (char *)((int)(i * 2) + (int)a0);
        unsigned short v;
        *(short *)(d + 4) = 0;
        v = *(unsigned short *)(src + i * 2 + 0x16);
        *(unsigned short *)(d + 0xC) = v;
        *(unsigned short *)(d + 0x14) = v;
    }
    func_00275348(a0);
    {
        int v = *(unsigned char *)((char *)a0 + 0x10);
        *(char *)((char *)a0 + 0x626) = a2;
        *(char *)((char *)a0 + 0x624) = 0x1E;
        *(char *)((char *)a0 + 0x625) = v;
        *(short *)((char *)a0 + 0x622) = 0;
        *(short *)((char *)a0 + 0x61C) = 0;
        *(short *)((char *)a0 + 0x620) = 0;
    }
}
