/* match-6000-ce: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：七段指针表初始化循环；每段写 D_00BBxxxx[i] = &D_0059xxxx + i*step。
 * -Os 保留 mult/sll + slti/bnez 的循环形态（-O2 会被强度削减成指针自增 + bgez）。
 */
extern char D_00BB7690;
extern char D_005963A0;
extern char D_00BB8018;
extern char D_005E13A0;
extern char D_00BB7D98;
extern char D_005E2CA0;
extern char D_00BB7CD0;
extern char D_005E5EA0;
extern char D_00BB80E0;
extern char D_005E77A0;
extern char D_00BB8400;
extern char D_006007A0;
extern char D_00BB7F28;
extern char D_006020A0;

void func_0016d35c(void) {
    int i;
    for (i = 0; i < 0x190; i++)
        *((int **)&D_00BB7690 + i) = (int *)(&D_005963A0 + i * 0x300);
    for (i = 0; i < 0x32; i++)
        *((int **)&D_00BB8018 + i) = (int *)(&D_005E13A0 + i * 0x80);
    for (i = 0; i < 0x64; i++)
        *((int **)&D_00BB7D98 + i) = (int *)(&D_005E2CA0 + i * 0x80);
    for (i = 0; i < 0x32; i++)
        *((int **)&D_00BB7CD0 + i) = (int *)(&D_005E5EA0 + i * 0x80);
    for (i = 0; i < 0xC8; i++)
        *((int **)&D_00BB80E0 + i) = (int *)(&D_005E77A0 + i * 0x200);
    for (i = 0; i < 0x32; i++)
        *((int **)&D_00BB8400 + i) = (int *)(&D_006007A0 + i * 0x80);
    for (i = 0; i < 0x3C; i++)
        *((int **)&D_00BB7F28 + i) = (int *)(&D_006020A0 + i * 0x100);
}
