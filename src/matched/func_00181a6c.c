typedef int s32;
typedef signed char s8;
typedef unsigned int u32;
extern s8 D_0061D7E0[][0x60];
extern s32 func_00180dfc(s32);
extern s32 func_00180ef8(s32);
extern s32 func_00180e8c(s32);
extern s32 func_00180f34(s32);
s32 func_00181a6c(s32 a, s32 b) {
    if (a < 0) return 0;
    switch (D_0061D7E0[a][0] + 1) {
    case 1: case 3: func_00180dfc(b); return 1;
    case 4: func_00180ef8(b); return 1;
    case 5: func_00180e8c(b); return 1;
    case 7: case 8: func_00180f34(b); return 1;
    case 0: case 2: case 6: case 9: case 10: case 11: case 12:
    default: return 0;
    }
}
