/* 手工匹配 batch BP：CRI ee-gcc 2.96 默认 -O2；objdiff 100%、段干净、重定位一致。
 * 清零 0x40 字节后将源指针 +0x40 起的 0x40 字节非对齐拷贝（ldl/ldr + sdl/sdr）到目标。
 * out[0]=0 必须写在 LibcString_8 之前，GCC 才把它填进 jal 延迟槽（孪生体 303c28 相反）。 */
extern void LibcString_8(void *, int, int);

int func_00303aa0(void *arg, char *out) {
    char *src = *(char **)((char *)arg + 4);
    out[0] = 0;
    LibcString_8(out, 0, 0x40);
    __builtin_memcpy(out, src + 0x40, 0x40);
    return 1;
}
