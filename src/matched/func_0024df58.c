/* match-6000-bv: game (ee-gcc 3.2) -Os, objdiff 100% / section-clean / relocs match.
 * 手法：从已匹配的 func_0024de40（m2c 草稿）克隆而来。多出的 func_0024e5ec
 * 只传一个参数（第二参来自 call 延迟槽里的 lh 0x3E，随后 s0<<2 复用该值）；
 * 末尾把 func_0024eef0 第二参改成 1、func_0023585c(p+0x40C,2)、
 * sh 1,0x41C(p) 放进 func_0014c0c8(0xF0) 的延迟槽，尾调改成 0xD1。
 */
/* Fixed preamble for m2c drafts (types and our own shim) */
typedef signed char s8;      typedef unsigned char u8;
typedef short s16;           typedef unsigned short u16;
typedef int s32;             typedef unsigned int u32;
typedef long long s64;       typedef unsigned long long u64;

int func_0024e5ec();
int LibcStdio_47();
int func_00235de4();
int func_001409d0();
int func_0023585c();
int func_0024eef0();
int func_0024ef60();
int func_0014c0c8();
extern unsigned char D_007EB850[];
extern unsigned char D_007ED3A8[];
extern unsigned char D_0098F1C8[];

void func_0024df58(int param_1) {
    int s0 = param_1;
    int s1 = param_1 + 0xAE2;
    int t6 = *(short *)(param_1 + 0x40C);
    int s2 = s0 + 0x438;
    t6 = t6 * 0x46;
    t6 = (int)&D_007EB850 + t6;
    int v = *(short *)(t6 + 0x3E);
    func_0024e5ec(*(short *)(t6 + 4));
    int addr2 = (int)&D_007ED3A8 + (v << 2);
    LibcStdio_47(s1, 0x100, &D_0098F1C8, *(int *)addr2);
    func_00235de4(*(short *)(param_1 + 0x40C), s1, 0x100);
    func_001409d0(s1, 9, -1, -1, *(short *)(param_1 + 0x40C) + 0xE7, -1, 1);
    func_0023585c(*(short *)(param_1 + 0x40C), 2);
    func_0024eef0(s2, 1);
    func_0024ef60(s2);
    *(short *)(s0 + 0x41C) = 1;
    func_0014c0c8(0xF0);
    func_0014c0c8(0xD1);
}
