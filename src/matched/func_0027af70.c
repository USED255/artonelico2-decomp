/* func_0027af70 @ 0x0027AF70 (72 B, game) : set bit 26 from a byte, then clear bit 25 if set */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;

void func_0027af70(void *p, s32 a1) {
    u64 *q = (u64 *)((char *)p + 0x40);
    u64 bit = (u8)a1;
    bit &= 1;
    u64 x = (*q & ~((u64)1 << 26)) | (bit << 26);
    *q = x;
    if (x & ((u64)1 << 26)) *q = x & ~((u64)1 << 25);
}
