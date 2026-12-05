typedef int s32;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern s32 D_0075BED0[], D_0075C438[], D_0075D448[], D_0075DDE8[], D_0075E4B0[];
s32 func_00190714(s32 a) {
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    switch (idx) {
    case 0: return D_0075BED0[v * 5 + 3];
    case 1: return D_0075C438[v * 13 + 11];
    case 2: return D_0075D448[v * 14 + 12];
    case 3: return D_0075DDE8[v * 14 + 12];
    case 4: return D_0075E4B0[v * 16 + 14];
    case 5:
    case 6:
    case 7:
    default: return 0;
    }
}
