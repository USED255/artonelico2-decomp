/* match-6000-bx: game (ee-gcc 3.2)，默认参数，objdiff 100% / section-clean / relocs match。
 * 手法：高低半字用 unsigned int 得 srl 而非 sra；不缓存 n*4，调用后重读字段并原地自增 n。
 */
extern int LibcString_6();
extern int func_0036b118();
extern int func_0036b1c0();

int func_0036b1f0(int p1, int p2, int p3, int p4) {
    int i, n, r;
    unsigned int hi, lo;
    unsigned int *q = (unsigned int *)(p2 + 0x14);
    i = 0;
    n = *(int *)(p2 + 0x10);
    do {
        i = i + 1;
        lo = (*q & 0xffff) * p3 + p4;
        hi = (*q >> 16) * p3 + (lo >> 16);
        p4 = (int)(hi >> 16);
        *q = (hi << 16) + (lo & 0xffff);
        q = q + 1;
    } while (i < n);
    if (p4 != 0) {
        if (*(int *)(p2 + 8) <= n) {
            r = func_0036b118(p1, *(int *)(p2 + 4) + 1);
            LibcString_6(r + 0xc, p2 + 0xc, *(int *)(p2 + 0x10) * 4 + 8);
            func_0036b1c0(p1, p2);
            p2 = r;
        }
        *(unsigned int *)(n * 4 + p2 + 0x14) = p4;
        n = n + 1;
        *(int *)(p2 + 0x10) = n;
    }
    return p2;
}
