/* match-6000-nt5: near twin func_001a0318; game -Os; 0x1880 stack buffer, 9 setup calls, mask ~(1<<1). objdiff 100% / section-clean / relocs match. */
typedef unsigned char u8; typedef unsigned short u16;
typedef unsigned int u32; typedef unsigned long long u64;

int baseelf_168(); int baseelf_169(); int baseelf_170(); int baseelf_171();
extern unsigned char func_0025f894[], func_0025F9C4[], func_0025F9DC[], func_0025f9e4[];
extern unsigned char func_0025fb08[], func_0025FC50[], D_00260058[], D_00260118[];
extern unsigned char func_0026015c[], func_002602cc[], func_00260354[], func_00260374[];

void func_00260728(u32 arg0) {
    u8 stack[0x1870];
    *(u32 *)(stack + 4) &= ~(1U << 1);
    *(u32 *)(stack + 0x17B4) = arg0;
    baseelf_168(stack, stack, 4, func_0025f894, func_0025F9C4, func_0025F9DC, func_0025f9e4);
    baseelf_169(stack, func_0025fb08, func_0025FC50);
    baseelf_169(stack, D_00260058, D_00260118);
    baseelf_169(stack, func_0026015c, func_002602cc);
    baseelf_169(stack, func_00260354, func_00260374);
    baseelf_170(stack, 0);
    baseelf_170(stack, 3);
    baseelf_171(stack);
}
