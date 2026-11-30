typedef int s32;
typedef signed char s8;
typedef short s16;
extern s8 D_0061D7E0[][0x60];
extern s32 func_00180c54(s32);
extern s32 func_00180ca4(s32);
void func_00181b8c(s32 a, s32 b, s32 v) {
    if (a < 0) return;
    switch (D_0061D7E0[a][0] + 1) {
    case 1: case 3: { s32 p = func_00180c54(b); *(s16*)(p + 4) = v; break; }
    case 7: case 8: { s32 p = func_00180ca4(b); *(s16*)(p + 4) = v; break; }
    case 0: case 2: case 4: case 5: case 6: case 9: case 10: case 11: case 12:
    default: break;
    }
}
