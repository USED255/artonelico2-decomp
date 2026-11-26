/* 手工匹配：CRI ee-gcc 2.96 -Os；116 字节记录 + 0x1390 + j*16 的 16 字节非对齐拷贝。 */
void func_002ecdb0(char *base, int i, int j, char *src) {
    int k = j << 4;
    char *dst = base + i * 116;
    dst += 0x1390;
    dst += k;
    __builtin_memcpy(dst, src, 16);
}
