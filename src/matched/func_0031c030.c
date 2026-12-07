int func_0031c030(unsigned char *p, int n, unsigned char *o1, unsigned char *o2)
{
    /* CONSTRAINT: mask and w hold local values consumed by this function; retail keeps them in $a1 and $v1 respectively. Without the bindings objdiff is 90.3%. No call crosses them. */
    register int mask asm("a1");
    register unsigned short w asm("v1");
    unsigned short v; int b3; int t;
    if (n < 0x14) return -1;
    v = *(unsigned short *)p;
    if ((((v >> 8) | (v << 8)) & 0xFFFF) != 0x8000) return -2;
    w = *(unsigned short *)(p + 2);
    mask = -0x100;
    __asm__ volatile("" : "+r"(mask));
    b3 = p[3];
    __asm__ volatile("" : "+r"(b3));
    t = (w << 8) & mask;
    if ((short)(b3 | t) < 0x10) return -1;
    *o1 = p[0x12];
    *o2 = p[0x13];
    return 0;
}
