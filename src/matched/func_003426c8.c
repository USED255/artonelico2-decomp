/* manual_match_bo: 大端字节/半字打包；register asm 固定 v0/v1/a0 寄存器分配。
 * ee-gcc 2.96（CRI）默认 -O2，objdiff 100%、段干净、重定位集一致。 */
void func_003426c8(unsigned char *p, unsigned short *out) {
    /* CONSTRAINT: v holds a local value consumed by this function; retail keeps it in $v1. Without the binding objdiff is 96.6%. No call crosses it. */
    register unsigned int v asm("v1");
    /* CONSTRAINT: c holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 96.6%. No call crosses it. */
    register unsigned char c asm("v0");
    /* CONSTRAINT: a holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 96.6%. No call crosses it. */
    register unsigned int a asm("v0");
    /* CONSTRAINT: t holds a local value consumed by this function; retail keeps it in $a0. Without the binding objdiff is 96.6%. No call crosses it. */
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
