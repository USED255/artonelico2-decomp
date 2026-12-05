/* func_001615e0 @ 0x001615e0 — game（ee-gcc 3.2，默认 -O2）100% 匹配。
 * 先取 q 指向的记录指针并检查短字段符号（bltz 早退），随后四段调用链：
 * func_0015ff1c(p, short)，func_00160ae4(p,q,buf)，
 * func_0015e05c(p,q+0x10,p+0x430,p+0x470,*(p+0x4B0))（CRI 风格第 5 参寄存器），
 * func_001613b4(p,q,buf)。0x190 栈帧。objdiff 100%、段干净、重定位一致。 */
extern void func_0015ff1c();
extern void func_00160ae4();
extern void func_0015e05c();
extern void func_001613b4();

void func_001615e0(int p, int q) {
    char buf[0x170];
    int *r = *(int **)(q);
    short v = *(short *)(r + 2);
    if (v < 0) return;
    func_0015ff1c(p, *(short *)(r + 3));
    func_00160ae4(p, q, buf);
    func_0015e05c(p, q + 0x10, p + 0x430, p + 0x470, *(int *)(p + 0x4B0));
    func_001613b4(p, q, buf);
}
