typedef int s32;
extern s32 func_00302980(s32, s32, s32 *);
s32 func_002e1cd0(s32 a) {
    s32 v;
    if (func_00302980(a, 0xE0, &v) != 1) return 0x11;
    switch (v) {
    case 1: return 0x21;
    case 3: return 0x51;
    case 6: return 0x61;
    case 0: case 2: case 4: case 5: case 7: case 8:
    default: return 0x11;
    }
}
