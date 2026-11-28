/* match-6000-nt36: guard/reload wrapper clone of func_0010a800; guard +0x10,
 * lhu +0x36<<8 (no movz), two int writes at +0x10/+0x18 (template #55 read-back).
 * game -Os; objdiff 100%, defined, section-clean, relocs match. Genuine C only. */
typedef unsigned short u16;
extern int baseelf_98();
extern void LibcString_6(int, int, int);
int func_0010a86c(void *p) {
    register int v asm("t7") = *(int *)((char *)p + 0x10);
    if (v != 0) return v;
    {
        u16 b = *(u16 *)((char *)p + 0x36);
        v = baseelf_98(0x10, (int)b << 8);
        *(int *)((char *)p + 0x10) = v;
        LibcString_6(v, *(int *)((char *)p + 0x18), (int)*(u16 *)((char *)p + 0x36) << 8);
        *(int *)((char *)p + 0x18) = *(int *)((char *)p + 0x10);
        return *(int *)((char *)p + 0x10);
    }
}
