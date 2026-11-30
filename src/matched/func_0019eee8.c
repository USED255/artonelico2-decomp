/* func_0019eee8 @ 0x0019EEE8 (48 B, game) : set bit 36 of the u64 field at +0x18 */
typedef short s16;           typedef unsigned short u16;
typedef int s32;             typedef unsigned int u32;
typedef long long s64;       typedef unsigned long long u64;

struct B { u64 z : 36; u64 bit : 1; u64 rest : 27; };

void func_0019eee8(void *p, u32 a1) {
    struct B *b = (struct B *)((char *)p + 0x18);
    b->bit = a1;
}
