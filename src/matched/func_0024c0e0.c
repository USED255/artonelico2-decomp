typedef int s32;
typedef short s16;
extern void baseelf_87(s32);
extern void func_001a15f4(s32);
extern void func_00146880(s32);
extern void func_0013fec0(s32);
extern s16 D_00BB8524;
typedef struct { s32 pad[20]; s32 x50, x54, x58, x5c; } S;
void func_0024c0e0(S *a, s16 *b) {
    a->x54 = 0; a->x50 = 1; a->x58 = 0; a->x5c = 0;
    baseelf_87((s32)a);
    if (D_00BB8524 == 2) func_001a15f4((s32)a);
    s16 v = *b;
    switch (v) {
    case 0: case 4: case 5: case 6: case 7:
        func_00146880((s32)a); func_0013fec0((s32)a); break;
    case 1: case 2: case 3:
    default: break;
    }
}
