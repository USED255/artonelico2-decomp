typedef int s32;
typedef short s16;
s16 *D_009DF2A0 __attribute__((section(".sdata"), weak));
s32 func_0023d268(void) {
    s16 *p = D_009DF2A0;
    s32 r = 1;
    if (p) {
        s16 v = p[0];
        switch (v - 15) {
        case 0: case 1: case 3: case 4: r = 0; break;
        case 2: case 5: r = ((p[0x19BE/2] ^ -1) == 0); break;
        default: break;
        }
    }
    return r;
}
