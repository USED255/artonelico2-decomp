typedef int s32;
typedef short s16;
extern s32 baseelf_87(s32, void *);
extern s32 func_001dc514(s32, s32, s32, s32);
struct B { s16 f0; char p1[0x422]; s32 f424; s32 f428; char p2[0x24]; s32 f450; };
void func_001db980(s32 a, struct B *b) {
    baseelf_87(a, b);
    switch (b->f0) {
    case 1: case 3: case 4: case 5: func_001dc514(a, b->f424, b->f428, b->f450); break;
    case 0: case 2: default: __asm__ volatile(""); break;
    }
}
