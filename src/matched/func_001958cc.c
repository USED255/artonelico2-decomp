typedef int s32;
typedef short s16;
typedef unsigned short u16;
extern void func_00146a08(s32);
#define IDX(b) ((s16)(*(u16 *)((b) + 0x9D8)))
#define BASE(b) (*(s32 *)((b) + 4))
#define AT(b) (IDX(b) * 0x18 + BASE(b))
s32 func_001958cc(s32 p1, s32 p2, s32 p3) {
    register s32 a asm("s0") = p2;
    register s32 b asm("s1") = p1;
    register s32 c asm("s2") = p3;
    while (a <= c) {
        s16 v = *(s16 *)(AT(b));
        switch (v) {
        case 0: case 1: break;
        case 2: func_00146a08(*(s32 *)(AT(b) + 8)); break;
        case 3: case 4: case 5: case 6: case 7: case 8: break;
        case 9: case 10: func_00146a08(*(s32 *)(AT(b) + 8)); break;
        default: break;
        }
        a = a + 1;
    }
    return a;
}
