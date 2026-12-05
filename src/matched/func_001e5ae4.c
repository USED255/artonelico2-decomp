/* match-6000-nt14: near twin func_001e5704 (0.791); game -O1, objdiff 100% section-clean.
 * 0x12 项 × 0x38B0 步长；beql/bnel 由 -O1 原样生成，首参用于字段比较。 */
extern int D_007AF2D0;
extern int func_001ec7d8(void *, int);
int func_001e5ae4(int arg0, int arg1)
{
    char *temp = (char *)(D_007AF2D0 + 0x212E0);
    int i, result = -1;
    for (i = 0; i < 0x12; i++) {
        char *p = temp + i * 0x38B0;
        if (func_001ec7d8(p, 0) != 0 && *(short *)(p + 0x1C) == arg0) {
            result = i;
            break;
        }
    }
    return result;
}
