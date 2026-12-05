/* manual_match_bo: 8 字节非对齐拷贝 + 六段初始化调用 + 8 字逆序清零 + 末调用；
 * ee-gcc 2.96（CRI）需 -fno-optimize-sibling-calls（末条 jal 而非尾 j）；
 * objdiff 100%、段干净、重定位集一致。 */
extern void func_0030c828(int, int, int);
extern void func_0030c4c8(int, int, int);
extern void func_002efca8(int);
extern void func_002fdb28(int, int);
extern void func_002ec570(int);
extern void func_002efbf0(int);
extern void func_002ffc68(int, int);
extern char D_00818150[], D_009D0A50[], D_00818318[];

void func_002efb30(unsigned int *p) {
    int i;
    int *q;
    func_0030c828((int)D_00818150, 0, 0x8B);
    func_0030c4c8((int)D_00818150, (int)D_009D0A50, 0x190);
    __builtin_memcpy(D_00818150 + 0x190, p, 8);
    *(int *)(D_00818150 + 0x198) = 0;
    func_002efca8((int)(D_00818150 + 0x19C));
    func_002fdb28((int)(D_00818150 + 0x1B0), p[1]);
    func_002ec570((int)(D_00818150 + 0x1C4));
    func_002efbf0((int)D_00818150);
    i = 7;
    q = (int *)(D_00818150 + 0x228);
    do {
        i--;
        *q = 0;
        q--;
    } while (i >= 0);
    func_002ffc68((int)D_00818318, p[0]);
}
