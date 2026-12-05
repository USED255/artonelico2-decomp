typedef int s32;
typedef signed char s8;
typedef short s16;
extern s8 D_0061D7E0[][0x60];
typedef struct { s8 f0; char p0; s16 f2; char p1[0x3C]; s16 f40; } S;
extern void func_0016d4d4(s16);
extern void func_0016d5a4(s16);
extern void func_0016d5e0(s16);
extern void func_00185df0(s16);
void func_0018c34c(s32 a) {
    if (a < 0) return;
    S *p = (S*)&D_0061D7E0[a][0];
    switch (p->f0 + 1) {
    case 1: func_0016d4d4(p->f2); func_0016d4d4(p->f40); return;
    case 2: func_0016d5a4(p->f2); func_0016d5a4(p->f40); return;
    case 3: func_0016d5e0(p->f2); func_0016d5e0(p->f40); return;
    case 4: func_00185df0(p->f2); func_00185df0(p->f40); return;
    case 0: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
    default: return;
    }
}
