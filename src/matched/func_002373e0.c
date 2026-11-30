typedef int s32;
extern s32 func_001d9814(void);
s32 func_002373e0(void) {
    s32 x = func_001d9814();
    s32 v = 0;
    switch (x) {
    case 0:
    case 1: v = 2; break;
    case 2: v = 1; break;
    case 3:
    case 4: v = 0; break;
    default: v = 0; break;
    }
    return v;
}
