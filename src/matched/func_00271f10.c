/* func_00271f10 @ 0x00271F10 (68 B, game) : global counter clamp/store group; needs -fno-schedule-insns */
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef long long s64; typedef unsigned long long u64;

extern char D_003BA7B8[];

void func_00271f10(s32 unused, s32 a1) {
    s32 sign = (u32)a1 >> 31;
    s32 v = (a1 + sign) >> 1;
    s32 w = 3 - v;
    char *p = D_003BA7B8;
    *(s32 *)(p + 0x14) = a1;
    *(s16 *)(p + 0x06) = w;
    *(s16 *)(p + 0x36) = -v;
    *(s32 *)(p + 0x40) = a1;
    *(s32 *)(p + 0x44) = a1;
    __asm__ volatile("");
    *(s16 *)(p + 0x34) = -v;
    __asm__ volatile("");
    *(s32 *)(p + 0x10) = a1;
    *(s16 *)(p + 0x04) = w;
}
