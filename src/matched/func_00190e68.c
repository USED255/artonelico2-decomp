typedef int s32;
typedef short s16;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern s16 D_0075C438[], D_0075E4B0[];
s32 func_00190e68(s32 a, s32 b) {
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    switch (idx) {
    case 1: return D_0075C438[b * 5 + v * 26 + 11];
    case 4: return D_0075E4B0[v * 32 + 11];
    case 0:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    default: return 0;
    }
}
