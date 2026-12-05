/* table nibble decode: 7 bytes from packed 28-bit value */
extern unsigned char D_0083B8D8[];
void func_0033d638(int v, char *p)
{
    p[6] = D_0083B8D8[v & 0xF]; v >>= 4;
    p[5] = D_0083B8D8[v & 0xF]; v >>= 4;
    p[4] = D_0083B8D8[v & 0xF]; v >>= 4;
    p[3] = D_0083B8D8[v & 0xF]; v >>= 4;
    p[2] = D_0083B8D8[v & 0xF]; v >>= 4;
    p[1] = D_0083B8D8[v & 0xF]; v >>= 4;
    p[0] = D_0083B8D8[v & 0xF];
}
