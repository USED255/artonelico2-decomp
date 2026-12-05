typedef int s32;
extern s32 func_00192780(s32, s32, s32);
s32 func_001927a0(s32 a, s32 b, s32 idx) {
    s32 v = func_00192780(a, b, idx);
    s32 r = 0;
    switch (idx) {
    case 0: r = v & 1; break;
    case 1: r = v & 2; break;
    case 2: r = v & 4; break;
    case 3: r = v & 8; break;
    case 5: r = v & 0xF; break;
    }
    return r != 0;
}
