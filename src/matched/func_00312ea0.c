typedef int s32;
typedef unsigned int u32;

s32 func_00312ea0(s32 *arg0) {
    s32 v = *arg0;
    s32 r;
    if (v < 2) {
        r = 0;
        if (v < -1) r = 1;
    } else {
        r = 1;
    }
    return r;
}
