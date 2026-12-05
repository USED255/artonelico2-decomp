typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
s32 func_0021dfe0(u8 *a0) {
    s32 v = 0;
    switch (*(u32 *)(a0 + 8)) {
    case 0: break;
    case 4:
    case 5: return 0;
    case 1:
    case 2: return 1;
    case 3: v = 2; break;
    default: break;
    }
    return v;
}
