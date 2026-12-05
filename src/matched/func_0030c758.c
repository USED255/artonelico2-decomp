/* manual_match_br: 倒序单字节填充——先写 n&0xF 个字节，再按 n>>4 轮每轮 16 个字节；
 * 源字节 (char)v 经 sll/sra 符号扩展后存入 sb。ee-gcc 2.96（CRI）默认参数下
 * objdiff 100%、段干净、重定位集一致。 */
void func_0030c758(char *p, int v, unsigned int n)
{
    char c = (char)v;
    char *q = p + n;
    unsigned int i;
    for (i = n & 0xF; i != 0; i--) *--q = c;
    n >>= 4;
    for (; n != 0; n--) {
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
        *--q = c;
    }
}
