/* baseelf_53 : clear status halfword then 18 indexed setup calls */
extern int D_007AF2D0;
extern void func_001e8ab4(int);
extern void func_001e4d58(void);

void baseelf_53(int a0)
{
    char *p = (char *)D_007AF2D0;
    char *q = p + 0x212E0;
    char *r = q + 0x38000;
    int i;
    *(short *)(r + 0x7C64) = 0;
    for (i = 0; i < 0x12; i++) {
        func_001e8ab4((int)(q + i * 0x38B0));
    }
    func_001e4d58();
}
