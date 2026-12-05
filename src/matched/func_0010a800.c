/* manual-match batch X — objdiff 100%, section-clean (game ee-gcc 3.2, default flags). */
/* sibling of func_0010bcdc: guard on p+0x14, movz-selected baseelf_98 arg, reload p+0x3A for LibcString_6.
 * register asm("t7") pins the guarded value so gcc3.2 copies it into v0 in the bnez delay slot. */
typedef unsigned char u8;
typedef int s32;

extern s32 baseelf_98();
extern void LibcString_6(s32, s32, s32);

int func_0010a800(void *p)
{
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 91.7%. No call crosses it. */
    register s32 v asm("t7") = *(s32 *)((char *)p + 0x14);
    if (v != 0) return v;
    {
        u8 b = *(u8 *)((char *)p + 0x3A);
        s32 a5 = 0x200;
        if (b >= 2) a5 = (s32)b << 8;
        v = baseelf_98(0x10, a5);
        *(s32 *)((char *)p + 0x14) = v;
        LibcString_6(v, *(s32 *)((char *)p + 0x1C), (s32)*(u8 *)((char *)p + 0x3A) << 8);
        *(s32 *)((char *)p + 0x1C) = *(s32 *)((char *)p + 0x14);
        return *(s32 *)((char *)p + 0x14);
    }
}
