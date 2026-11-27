/* manual_match_bq: 倒序 4 字节填充——先写 n&0xF 个词，再按 n>>4 轮每轮 16 个词；
 * ee-gcc 2.96（CRI）默认参数下 objdiff 100%、段干净、重定位集一致。 */
void func_0030c828(int *p, int v, unsigned int n)
{
    unsigned int i;
    int *q = p + n;
    for (i = n & 0xF; i != 0; i--) *--q = v;
    n >>= 4;
    for (; n != 0; n--) {
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
        *--q = v;
    }
}
