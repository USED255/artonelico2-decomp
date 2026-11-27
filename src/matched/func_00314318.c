/* func_00314318 : zero-fill the 0x4D0-byte block at a0+0x180 with
 * LibcString_8, then write the 19 recorded fields in retail order.  ee-gcc
 * 2.96 (CRI) with -fno-schedule-insns keeps the store order; objdiff 100%
 * with clean sections and matching relocation set. */
extern void LibcString_8(void *, int, int);

void func_00314318(char *base)
{
    char *p = base + 0x180;
    LibcString_8(p, 0, 0x4D0);
    *(int *)(p + 0xD4) = 1;
    *(int *)(p + 0x7C) = 0xFF;
    *(int *)(p + 0x4C0) = 0;
    *(int *)(p + 0x4C) = 1;
    *(int *)(p + 0x70) = 0;
    *(int *)(p + 0x74) = 0xFF;
    *(int *)(p + 0x78) = 0xFF;
    *(int *)(p + 0x40C) = 0;
    *(int *)(p + 0x410) = 0;
    *(int *)(p + 0x414) = 0;
    *(int *)(p + 0x418) = 0;
    *(int *)(p + 0x41C) = 0;
    *(int *)(p + 0x420) = 0;
    *(int *)(p + 0x428) = 0;
    *(int *)(p + 0x3C8) = 0;
    *(int *)(p + 0x49C) = 0;
    *(int *)(p + 0x4A0) = 0;
    *(int *)(p + 0x4B0) = 0;
    *(int *)(p + 0xD0) = 0;
}
