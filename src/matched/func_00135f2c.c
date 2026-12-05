/* func_00135f2c : 64 rounds of packing four 24-bit words into three output
 * words (a|b<<24, b>>8|c<<16, c>>16|d<<8), advancing src by 16 and dst by 12. */
void func_00135f2c(unsigned int *dst, unsigned int *src)
{
    int i = 0x3F;
    for (;;) {
        unsigned int a = *src++ & 0xFFFFFF;
        unsigned int b = *src++ & 0xFFFFFF;
        unsigned int c = *src++ & 0xFFFFFF;
        unsigned int d = *src++ & 0xFFFFFF;
        *dst++ = a + (b << 24);
        *dst++ = (b >> 8) + (c << 16);
        *dst++ = (c >> 16) + (d << 8);
        i--;
        if (i < 0) break;
    }
}
