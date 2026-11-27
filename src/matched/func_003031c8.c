/* manual-match batch Z — objdiff 100%, section-clean (cri ee-gcc 2.96, default flags). */
/* twin pair：func_00303170 取源指针 → LibcString_8 清零 → __builtin_memcpy 12 字节未对齐拷贝. */
extern int func_00303170();
extern int LibcString_8();

int func_003031c8(int a, int b, char *out) {
    char *p = (char *)func_00303170(a, b & 0xFF);
    if (p) {
        LibcString_8(out, 0, 13);
        __builtin_memcpy(out, p, 12);
        return 1;
    }
    return 0;
}
