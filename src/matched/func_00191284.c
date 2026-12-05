typedef int s32;
typedef signed char s8;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern s8 D_0075D448[], D_0075DDE8[], D_0075E4B0[];
s32 func_00191284(s32 a, s32 b) {
    /* CONSTRAINT: x holds the selected table value; retail keeps it in $15. Local; no call crosses it. */
    register s32 x __asm__("$15");
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    s32 mask = 1 << b;
    switch (idx) {
    case 2: x = D_0075D448[v*56 + 53]; break;
    case 3: x = D_0075DDE8[v*56 + 53]; break;
    case 4: x = D_0075E4B0[v*64 + 61]; break;
    case 0: case 1: case 5: case 6: case 7:
    default: return 0;
    }
    return (x & mask) != 0;
}
