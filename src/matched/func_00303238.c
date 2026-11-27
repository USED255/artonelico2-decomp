/* manual-match batch Z — objdiff 100%, section-clean (cri ee-gcc 2.96, default flags). */
/* func_003031c8 同码孪生：未对齐 12 字节拷贝源在 p+0xC. */
extern int func_00303170();
extern int LibcString_8();

int func_00303238(int a, int b, char *out) {
    char *p = (char *)func_00303170(a, b & 0xFF);
    if (p) {
        LibcString_8(out, 0, 13);
        __builtin_memcpy(out, p + 12, 12);
        return 1;
    }
    return 0;
}
