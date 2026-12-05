/* 两组交错结构体搬运：D_009E5478 十六字段 + D_009E54B8 四字段；
 * 语句顺序为 读/字写/常量半字写 交替，必须关指令调度才不被合并常量；
 * game -Os -fno-schedule-insns -fno-schedule-insns2，objdiff 100%、段干净。 */
typedef short s16;
typedef int s32;
typedef unsigned int u32;
extern char D_009E5478[];
extern char D_009E54B8[];

void func_0022292c(void **holder) {
    char *p = (char *)(u32)*((u32*)((char*)holder + 0x40C));
    char *d = D_009E5478;
    *(s32*)(d+0x00) = *(s32*)(p+0x3C);
    *(s16*)(d+0x04) = 0x17;
    *(s32*)(d+0x08) = *(s32*)(p+0x40);
    *(s16*)(d+0x0C) = 0x18;
    *(s32*)(d+0x10) = *(s16*)(p+0xAA);
    *(s16*)(d+0x14) = 6;
    *(s32*)(d+0x18) = *(s16*)(p+0xAC);
    *(s16*)(d+0x1C) = 9;
    *(s32*)(d+0x20) = *(s16*)(p+0xAE);
    *(s16*)(d+0x24) = 0xC;
    *(s32*)(d+0x28) = *(s16*)(p+0xB0);
    *(s16*)(d+0x2C) = 0x12;
    *(s32*)(d+0x30) = *(s16*)(p+0xB2);
    *(s16*)(d+0x34) = 0xF;
    *(s32*)(d+0x38) = *(s16*)(p+0xB4);
    *(s16*)(d+0x3C) = 0x15;
    char *e = D_009E54B8;
    *(s32*)(e+0x00) = *(s32*)(p+0x48);
    *(s16*)(e+0x04) = 1;
    *(s32*)(e+0x08) = *(s32*)(p+0x4C);
    *(s16*)(e+0x0C) = 5;
}
