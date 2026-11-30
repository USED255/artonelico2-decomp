typedef int s32;
extern s32 baseelf_48(s32, s32, s32, s32);
extern s32 D_007AF2D0;
#define CALL(c) baseelf_48(D_007AF2D0 + 0x980, D_007AF2D0 + 0x10, c, 0)
s32 func_001eeaa0(s32 idx) {
    switch (idx) {
    case 1: case 2: case 3: case 4: case 5: case 6: case 8: return CALL(5);
    case 0: case 7: return CALL(6);
    default: return CALL(7);
    }
}
