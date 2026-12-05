/* func_0011421c : adjust record halfwords, forward 7-arg tail call, undo field */
extern void func_00113ed8(int, int, int, int, int, int, int);
void func_0011421c(int a0, char *p, int a2, int a3, int a4, int a5, int a6, int a7)
{
    unsigned short v = *(unsigned short *)(p + 0xE);
    short x = *(short *)(p + 0x10);
    short y = *(short *)(p + 0x12);
    *(unsigned short *)(p + 0xE) = v + a2;
    func_00113ed8(a0, (int)p, a3, a4, a5 + (x << 4), a6 + (y << 4), a7);
    *(unsigned short *)(p + 0xE) = *(unsigned short *)(p + 0xE) - a2;
}
