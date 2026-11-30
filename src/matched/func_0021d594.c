typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
s32 func_0021d594(u8 *a0) {
    s32 v = 0;
    switch (*(s8 *)(a0 + 8)) {
    case 0: case 1: case 2: case 10: case 11: case 12: case 13: case 14:
    case 35: case 38: case 39: case 40: case 41: case 45: case 46:
        if (*(s32 *)a0 >= 0) break; else v = 1;
        break;
    case 16: v = 1; break;
    default: break;
    }
    return v;
}
