/* func_002e3368 @ 0x002E3368（0x10 帧，CRI）：
 * func_002fbbe8(p->0x48) 成功则 func_002e90c8(&D_009CF170)；
 * 再 func_002e8578(p,0)，非零则 func_003297b8(r)。
 * CRI（ee-gcc 2.96）+ -G0（绝对寻址）+ -fno-optimize-sibling-calls（末调用为 jal），
 * objdiff 100%、段干净、重定位集一致。 */
typedef signed char s8; typedef unsigned char u8;
typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;

extern int D_009CF170;
extern int func_002fbbe8(int);
extern void func_002e90c8(void *);
extern int func_002e8578(void *, int);
extern void func_003297b8(int);

void func_002e3368(void *p) {
    s32 r;
    if (func_002fbbe8(*(s32 *)((s8 *)p + 0x48)) != 0) func_002e90c8(&D_009CF170);
    r = func_002e8578(p, 0);
    if (r != 0) func_003297b8(r);
}
