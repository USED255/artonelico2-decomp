struct T271f10 {
    unsigned char pad0[4];
    short f4;
    short f6;
    unsigned char pad8[8];
    int f10;
    int f14;
    unsigned char pad18[0x1c];
    short f34;
    short f36;
    unsigned char pad38[8];
    int f40;
    int f44;
};

extern struct T271f10 D_003BA7B8;

void func_00271f10(int a0, int a1)
{
    int h = a1 / 2;
    int a = 3 - h;
    int b = -h;

    D_003BA7B8.f14 = a1;
    D_003BA7B8.f6 = a;
    D_003BA7B8.f36 = b;
    D_003BA7B8.f40 = a1;
    D_003BA7B8.f44 = a1;
    D_003BA7B8.f34 = b;
    D_003BA7B8.f10 = a1;
    D_003BA7B8.f4 = a;
}
