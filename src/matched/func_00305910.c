/* match-6000-nt49: zero-fill 0x9C-byte block + 15 field stores with computed
 * offsets.  CRI -Os -fno-schedule-insns;  pin the four live constants to their
 * retail registers (one=$7, v+0xC00=$5, v+0x400=$2, v+0x800=$4, -1=$6) so the
 * addiu/store order matches.  Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
extern void LibcString_8(void *, int, int);
void func_00305910(char *base, int b, int c)
{
    int v;
    register int one asm("$7");
    register int t3 asm("$5");
    register int t1 asm("$2");
    register int t2 asm("$4");
    register int minus1 asm("$6");
    LibcString_8(base, 0, 0x9C);
    v = (b + 0x1F) & -0x20;
    one = 1;
    t3 = v + 0xC00;
    t1 = v + 0x400;
    t2 = v + 0x800;
    minus1 = -1;
    *(int *)(base + 0x50) = b;
    *(int *)(base + 0x54) = c;
    *(int *)(base + 0x00) = one;
    *(int *)(base + 0x3C) = t1;
    *(int *)(base + 0x40) = t2;
    *(int *)(base + 0x44) = t3;
    *(int *)(base + 0x58) = minus1;
    *(int *)(base + 0x04) = 0;
    *(int *)(base + 0x08) = 0;
    *(int *)(base + 0x0C) = 0;
    *(int *)(base + 0x28) = one;
    *(int *)(base + 0x2C) = 0;
    *(int *)(base + 0x34) = 0;
    *(int *)(base + 0x38) = v;
    *(int *)(base + 0x64) = 0;
}
