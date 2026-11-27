/* manual-match batch Y — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* 0x800 次循环：i*4 表基址 +0x70，字段非空则两连调用后清零. */
extern char D_00BC6790[];
extern void func_001679e4(int);
extern void baseelf_104(int);

void func_001b121c(void)
{
    int i;
    for (i = 0; i < 0x800; i++) {
        char *p = (char *)((i * 4) + (int)D_00BC6790) + 0x70;
        int x = *(int *)(p + 8);
        if (x != 0) {
            func_001679e4(x + 8);
            baseelf_104(*(int *)(p + 8));
            *(int *)(p + 8) = 0;
        }
    }
}
