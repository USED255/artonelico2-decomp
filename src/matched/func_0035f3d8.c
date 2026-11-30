/* func_0035f3d8 @ 0x0035F3D8 (92 B, game) : struct init with four callback pointers */
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;

extern void func_00363610(void);
extern void func_00363670(void);
extern void func_003636f0(void);
extern void func_00363758(void);

void func_0035f3d8(char *p, s32 a5, s32 a6, s32 a7) {
    *(s32 *)(p + 0x54) = a7;
    *(s16 *)(p + 0x0C) = (s16)a5;
    *(s16 *)(p + 0x0E) = (s16)a6;
    *(void **)(p + 0x20) = func_00363610;
    *(void **)(p + 0x24) = func_00363670;
    *(s32 *)(p + 0x00) = 0;
    *(s32 *)(p + 0x04) = 0;
    *(s32 *)(p + 0x08) = 0;
    *(void **)(p + 0x28) = func_003636f0;
    *(void **)(p + 0x2C) = func_00363758;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x18) = 0;
    __asm__ volatile("");
    *(s32 *)(p + 0x1C) = (s32)p;
}
