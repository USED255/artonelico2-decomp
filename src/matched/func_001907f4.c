typedef int s32;
typedef signed char s8;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern s8 D_0075BED0[], D_0075C438[], D_0075D448[], D_0075DDE8[], D_0075E4B0[], D_0075EB70[];
s32 func_001907f4(s32 a) {
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    switch (idx) {
    case 0: return D_0075BED0[v * 20 + 16];
    case 1: return D_0075C438[v * 52 + 48];
    case 2: return D_0075D448[v * 56 + 52];
    case 3: return D_0075DDE8[v * 56 + 52];
    case 4: return D_0075E4B0[v * 64 + 60];
    case 5: return D_0075EB70[v * 16 + 12];
    case 6:
    case 7:
    default: return 0;
    }
}
