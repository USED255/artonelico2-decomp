/* func_0027af28 @ 0x0027AF28 (72 B, game) : set bit 25 from a byte, then clear bit 26 if set */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;

void func_0027af28(void *p, s32 a1) {
    u64 *q = (u64 *)((char *)p + 0x40);
    u64 bit = (u8)a1;
    bit &= 1;
    u64 x = (*q & ~((u64)1 << 25)) | (bit << 25);
    *q = x;
    if (x & ((u64)1 << 25)) *q = x & ~((u64)1 << 26);
}
