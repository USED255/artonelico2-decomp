/* func_001a9af0 @ 0x001A9AF0 (44 B, game) : set bit 4 of the u64 field at +0x1B0 from a byte */
typedef signed char s8;
typedef unsigned char u8;
typedef long long s64;
typedef unsigned long long u64;

struct B { u64 z : 4; u64 bit : 1; u64 rest : 59; };

void func_001a9af0(void *p, s8 a1) {
    struct B *b = (struct B *)((char *)p + 0x1B0);
    b->bit = (u8)a1;
}
