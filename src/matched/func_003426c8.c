/* manual_match_bo: 大端字节/半字打包；register asm 固定 v0/v1/a0 寄存器分配。
 * ee-gcc 2.96（CRI）默认 -O2，objdiff 100%、段干净、重定位集一致。 */
void func_003426c8(unsigned char *p, unsigned short *out) {
    register unsigned int v asm("v1");
    register unsigned char c asm("v0");
    register unsigned int a asm("v0");
    register int t asm("a0");

    a = p[0];
    v = p[1] | (a << 8);
    p += 2;
    out[0] = (unsigned short)v;
    t = (int)(v << 16);
    if (t > 0) {
        a = p[0];
        v = p[1] | (a << 8);
        out[1] = (unsigned short)v;
    }
    p += 2;

    c = *p++;
    ((unsigned char *)out)[4] = c;
    if ((int)((unsigned int)c << 24) > 0) ((unsigned char *)out)[5] = *p;
    p++;

    c = *p++;
    ((unsigned char *)out)[6] = c;
    if ((int)((unsigned int)c << 24) > 0) ((unsigned char *)out)[7] = *p;
    p++;

    c = *p++;
    ((unsigned char *)out)[8] = c;
    if ((int)((unsigned int)c << 24) > 0) ((unsigned char *)out)[9] = *p;
    p++;

    c = *p++;
    ((unsigned char *)out)[10] = c;
    if ((int)((unsigned int)c << 24) > 0) ((unsigned char *)out)[11] = *p;
}
