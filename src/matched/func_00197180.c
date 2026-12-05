/* match-6000-bx: game (ee-gcc 3.2)，默认参数，objdiff 100% / section-clean / relocs match。
 * 手法：参数用 int（短字段经 (short) 强转写 sh），字段读取用 (short) 得 lh；局部仅 4 字缓冲，帧 0x50。
 */
extern int baseelf_56(void);
extern int baseelf_45(void);
extern int func_001edd2c(int, int);
extern int baseelf_48(int, int, int, int);
extern int func_001f54d0(int);
extern int func_001f5d00(int, int);
extern int baseelf_116(int, int, int, int);
extern int baseelf_163(int, int *, int, int, int, int);
extern int D_007AF2D0;

void func_00197180(int p1, int p2, int p3, int p4, int p5, int p6) {
    int buf[4];
    *(short *)(p1 + 0x1a6) = (short)p3;
    if (p5 < 0) p5 = 0;
    *(short *)(p1 + 0x1a8) = (short)p4;
    baseelf_56();
    func_001f54d0(D_007AF2D0 + 0xbe380);
    func_001f5d00(D_007AF2D0 + 0xbe380, *(short *)(p2 + 0x1c));
    func_001edd2c(D_007AF2D0 + 0x980, *(short *)(p1 + 0x1c));
    func_001edd2c(D_007AF2D0 + 0x980, *(short *)(p2 + 0x1c));
    baseelf_48(D_007AF2D0 + 0x980, D_007AF2D0 + 0x10, 0xc, 0);
    baseelf_45();
    baseelf_116(p1, p2, p5, p6);
    buf[0] = p2;
    baseelf_163(p1, buf, 1, p5, p6, 0);
}
