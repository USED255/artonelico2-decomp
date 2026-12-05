/* 手工匹配：CRI ee-gcc 2.96 -Os；2ecdb0 的反向 16 字节非对齐拷贝。 */
void func_002ecdf8(char *base, int i, int j, char *src) {
    int k = j << 4;
    char *dst = base + i * 116;
    dst += 0x1390;
    dst += k;
    __builtin_memcpy(src, dst, 16);
}
