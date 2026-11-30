typedef int s32;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern s32 D_0075D458[], D_0075DDF8[], D_0075E4C8[];
s32 func_001909ec(s32 a) {
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    switch (idx) {
    case 2: return (s32)&D_0075D458[v * 14];
    case 3: return (s32)&D_0075DDF8[v * 14];
    case 4: return (s32)&D_0075E4C8[v * 16];
    case 0:
    case 1:
    case 5:
    case 6:
    case 7:
    default: return 0;
    }
}
