/* Manual match (match-6000-p): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -O1.
 * 0x63..0 scan over (i<<6)+(int)a + 0xD0.  A volatile 64-bit load forces `ld`
 * before `andi 0xff` (plain loads are narrowed to lbu); addu must stay
 * product-first, and the double signed-char sign extension is explicit. */
int func_00221594(char *a)
{
    int i;
    for (i = 0x63; i >= 0; i--) {
        volatile long long *p = (volatile long long *)((char *)((i << 6) + (int)a) + 0xD0);
        long long w = *p;
        int x = (signed char)((signed char)((unsigned char)w << 6) >> 7);
        if (x != 0) return 1;
    }
    return 0;
}
