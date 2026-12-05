/* match-6000-nt6: near twin func_0031e888; cri default; 4th arg unused, callback ret via v1. objdiff 100% / section-clean / relocs match. */
typedef int s32;
#define NULL 0
extern void *func_002e8cd0(void);
s32 func_002e8670(s32 u, s32 a, s32 b, s32 c) {
    s32 r = 0;
    void *p = func_002e8cd0();
    if (p != NULL) {
        s32 (*cb)(s32, s32, s32) = *(s32 (**)(s32, s32, s32))((char *)p + 8);
        if (cb != NULL) r = cb(a, b, c);
    }
    return r;
}
