/* func_0013792c @ 0x0013792C (44 B, game) : three u8 byte stores to a global;
 * all three (u8) truncations are materialised before the stores, and the store
 * order is 0x18 / 0x1A / 0x19 (last one in the jr delay slot).
 * Needs -fno-schedule-insns to keep the three andi 0xff ahead of the stores. */
typedef unsigned char u8;

extern char D_00AF0850[];

void func_0013792c(int a, int b, int c) {
    u8 x = (u8)a, y = (u8)b, z = (u8)c;
    D_00AF0850[0x18] = x;
    __asm__ volatile("");
    D_00AF0850[0x1A] = z;
    __asm__ volatile("");
    D_00AF0850[0x19] = y;
}
