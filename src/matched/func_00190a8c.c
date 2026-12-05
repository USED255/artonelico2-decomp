typedef int s32;
typedef signed char s8;
extern s32 func_00190378(s32);
extern s32 func_00190408(s32);
extern s32 func_00190464(s32);
extern s32 LibcStdio_46(s32, void *, s32);
extern s8 D_0075C438[];
extern s32 D_00946A40[], D_00946A48[], D_00946A50[], D_00946A58[], D_00946A60[], D_00946A68[], D_00946A70[], D_00946A78[], D_00946A80[];
s32 func_00190a8c(s32 a, s32 b) {
    short bb = (short)b;
    s32 aa = a;
    s32 idx = func_00190378(bb);
    s32 v = func_00190408(bb);
    switch (idx) {
    case 0: return LibcStdio_46(aa, D_00946A50, func_00190464(bb));
    case 1: { s32 c = D_0075C438[v*52 + 0x31];
              if (c == 0) return LibcStdio_46(aa, D_00946A40, func_00190464(bb));
              else if (c == 1) return LibcStdio_46(aa, D_00946A48, func_00190464(bb));
              else return LibcStdio_46(aa, D_00946A50, func_00190464(bb)); }
    case 2: return LibcStdio_46(aa, D_00946A58, func_00190464(bb));
    case 3: return LibcStdio_46(aa, D_00946A60, func_00190464(bb));
    case 4: return LibcStdio_46(aa, D_00946A68, func_00190464(bb));
    case 5: return LibcStdio_46(aa, D_00946A70, func_00190464(bb));
    case 6: return LibcStdio_46(aa, D_00946A78, func_00190464(bb));
    case 7: return LibcStdio_46(aa, D_00946A80, func_00190464(bb));

    }
    return v;
}
