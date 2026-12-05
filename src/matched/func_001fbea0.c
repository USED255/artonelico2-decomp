/* Manual match (match-6000-o): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -O1.
 * Round R751: 48-slot scan.  The stride and index must be split into separate
 * locals (`off = b * 192`, `k = i << 2`, `base = (char *)(a + off)`) so GCC does
 * not fold `b * 0xC0 + i * 4` into `(b * 0x30 + i) * 4`; -O1 restores the plain
 * `bnez` loop-back branch. */
void *func_001fbea0(int a, int b)
{
    int i;
    for (i = 0; i < 0x30; i++) {
        int off = b * 192;
        int k = i << 2;
        char *base = (char *)(a + off);
        char *p = (char *)(base + k);
        char *r = p + 0x1B0;
        if (*(short *)r < -40) return r;
    }
    return 0;
}
