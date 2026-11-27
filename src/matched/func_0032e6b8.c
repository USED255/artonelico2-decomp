/* match-6000-nt3: near-twin func_00324248; three callbacks, down-counter, 0x278 stride.
 * cri (ee-gcc 2.96) -O2 -G0; objdiff 100% / section-clean / relocs match. */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;
extern s32 (*D_00829614)(s32);
extern s32 D_00829618;
extern s32 (*D_0082961C)(s32);
extern s32 D_00829620;
extern void func_0032e168(s8 *);
extern s8 D_00829628;

void func_0032e6b8(void) {
    s8 *p;
    s32 i;
    if (D_00829614 != 0) D_00829614(D_00829618);
    {
        s32 one = 1;
        p = &D_00829628;
        i = 3;
        do {
        if (*p == one) func_0032e168(p);
        i--;
        p += 0x278;
    } while (i >= 0);
    }
    if (D_0082961C != 0) D_0082961C(D_00829620);
}
