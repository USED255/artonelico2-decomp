/* manual-match batch W — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* sibling of func_00292898: two halfwords from D_0054AA00, call, four byte stores permuted pcdba. */
extern int D_0054AA00;
extern char D_003B9798;
extern void func_0013e2e8(void);
extern void func_0011a200(void *);

void func_0029b028(void *p)
{
    char *g = (char *)&D_0054AA00;
    *(short *)((char *)p + 0x6) = *(short *)(g + 0xE0) + 0x14;
    *(short *)((char *)p + 0x8) = *(short *)(g + 0xE2) + 0x14;
    *(char *)((char *)p + 0xA) = 0;
    func_0013e2e8();
    *(char *)((char *)p + 0x4) = 0;
    *(char *)((char *)p + 0x0) = 0;
    *(char *)((char *)p + 0x3) = -0x80;
    *(char *)((char *)p + 0x2) = 0;
    func_0011a200(&D_003B9798);
}