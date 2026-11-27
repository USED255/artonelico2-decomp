/* match-6000-bw: game (ee-gcc 3.2) -O1，objdiff 100% / section-clean / relocs match。
 * 手法：三个全局地址用自然局部变量（不 register asm 钉死），双 andi+bnez 分别判 8/4 标志
 */
/* match-6000-bw: T5 loop, three pinned global pointers, two-flag break. */
typedef signed char s8;      typedef unsigned char u8;
typedef short s16;           typedef unsigned short u16;
typedef int s32;             typedef unsigned int u32;
typedef long long s64;       typedef unsigned long long u64;
typedef unsigned char undefined1;  typedef unsigned short undefined2;
typedef unsigned int undefined4;   typedef unsigned long long undefined8;
typedef unsigned char byte;  typedef unsigned char code;
typedef unsigned int uint;
typedef int s128 __attribute__((mode(V4SI)));
typedef int u128 __attribute__((mode(V4SI)));
typedef int          s64_ __attribute__((unused));
#define NULL 0
typedef s32 M2C_UNK;   typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern M2C_UNK func_0013f618(s32,s32,s32,s32);
extern M2C_UNK func_0014c3cc();
extern M2C_UNK func_0014c0c8(s32);
extern M2C_UNK func_0014dcb0();
extern M2C_UNK func_0014a5e4(s32);
extern M2C_UNK func_0014dcec();
extern M2C_UNK func_0010e498(void *, s32);
extern M2C_UNK func_0013f63c(void *);
extern M2C_UNK baseelf_7();
extern M2C_UNK baseelf_87(void *);
extern M2C_UNK baseelf_153(void *, s32, s16, s16);
extern M2C_UNK baseelf_9(void *);
extern M2C_UNK baseelf_10(void *);
extern M2C_UNK baseelf_4();
extern M2C_UNK D_00A504E0, D_00A50548, D_00552A00;

void func_001f52fc(void) {
    void *p;
    u8 *q, *r;
    s32 v;
    p = (void *)&D_00A504E0;
    func_0013f618(0x40, 0x40, 0x40, 0x80);
    func_0014c3cc();
    func_0014c0c8(0x50);
    func_0014dcb0();
    func_0014a5e4(1);
    r = (u8 *)&D_00A50548;
    q = (u8 *)&D_00552A00;
    for (;;) {
        baseelf_7();
        v = *(s32 *)(r + 8);
        if ((v & 8) != 0) break;
        if ((v & 4) != 0) break;
        baseelf_87(p);
        func_0010e498(p, 1);
        func_0013f63c(p);
        baseelf_153(p, *(s32 *)(q + 0x214C), *(s16 *)(q + 0x2154), *(s16 *)(q + 0x2156));
        baseelf_9(p);
        baseelf_10(p);
    }
    func_0014a5e4(0);
    func_0014dcec();
    baseelf_4();
}
