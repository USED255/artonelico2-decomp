/* 初始化器：先调 baseelf_119(a,b) 写前半字段，再调 func_0013e2e8(a+0x38)
 * 与 func_001457e0(a,b)，最后按目标顺序清零/重写后半字段。
 * 关键：两条寄存器拷贝须先 a1 后 a0（用 register asm 钉住），两个常量须落
 * t6=0x6C00 / t5=0x7200；game + -Os -fno-schedule-insns，objdiff 100% 段干净。 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern void baseelf_119(int, int);
extern void func_0013e2e8(int);
extern void func_001457e0(int, int);

void func_00145734(int a, int b)
{
    char *p = (char *)a;
    int s0 = a, s1 = b;

    baseelf_119(s0, s1);
    *(s16 *)(p + 0x26) = 0;
    *(u8 *)(p + 0x20) = 1;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x2C) = 0;
    *(s16 *)(p + 0x24) = 1;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    func_0013e2e8(s0 + 0x38);
    *(u8 *)(p + 0x3C) = 0;
    *(s8 *)(p + 0x3B) = -0x80;
    {
        /* CONSTRAINT: aa holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 99.5%. No call crosses it. */
        register int aa asm("a0");
        /* CONSTRAINT: bb holds a local value consumed by this function; retail keeps it in $a1. Without the binding objdiff is 99.5%. No call crosses it. */
        register int bb asm("a1");
        bb = s1;
        aa = s0;
        func_001457e0(aa, bb);
    }
    {
        /* CONSTRAINT: c1 holds a local value consumed by this function; retail keeps it in $t6. Without the binding objdiff is 99.5%. No call crosses it. */
        register int c1 asm("t6") = 0x6C00;
        /* CONSTRAINT: c2 holds a local value consumed by this function; retail keeps it in $t5. Without the binding objdiff is 99.5%. No call crosses it. */
        register int c2 asm("t5") = 0x7200;
        *(s16 *)(p + 0x24) = 0;
        *(s32 *)(p + 0x14) = c1;
        *(s32 *)(p + 0x18) = c2;
        *(s16 *)(p + 0x1C) = 0x10;
        *(s32 *)(p + 0x4) = c1;
        *(s32 *)(p + 0x8) = c2;
    }
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x2C) = 0;
    *(s16 *)(p + 0x26) = 0;
}
