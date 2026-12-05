/* 手工匹配 batch BP：CRI ee-gcc 2.96 默认 -O2；objdiff 100%、段干净、重定位一致。
 * 303aa0 同码孪生：源偏移改为 +0x80；out[0]=0 需写在取源指针之前，
 * 这样 addiu a0,s0 落在 jal 延迟槽而 sb 留在分支前（与 retail 调度一致）。 */
extern void LibcString_8(void *, int, int);

int func_00303c28(void *arg, char *out) {
    char *src;
    out[0] = 0;
    src = *(char **)((char *)arg + 4);
    LibcString_8(out, 0, 0x40);
    __builtin_memcpy(out, src + 0x80, 0x40);
    return 1;
}
