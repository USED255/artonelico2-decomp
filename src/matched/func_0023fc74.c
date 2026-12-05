/* func_0023fc74 @ 0x0023FC74 (52 B, game) : D[a0].b[a1-1] = a2 ? 0 : -1 */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

struct S { char b[10]; };
extern struct S D_00C06E40[];

void func_0023fc74(s32 a0, s32 a1, s8 a2) {
    s32 v = -1;
    if (a2) v = 0;
    a1 = a1 - 1;
    D_00C06E40[a0].b[a1] = v;
}
