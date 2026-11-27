/* Manual match (match-6000-m): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -Os.
 * Round R746: ten-byte record scan.  Accessing the flag as a struct member at
 * +0x196 keeps the constant in the lb displacement (instead of folding it into
 * %hi(D)); the explicit ternary `cnt = (v >= a) ? cnt + 1 : cnt;` reproduces
 * the addiu/movz pair under the bltz guard.  Twin of func_00247e14. */
extern char D_00C082A8[];
struct S { char pad[0x196]; signed char flag; };
int func_00247dd4(int a)
{
    int i, cnt = 0;
    for (i = 0; i < 10; i++) {
        int v = ((struct S *)(D_00C082A8 + i))->flag;
        int t;
        if (v < 0) continue;
        t = cnt + 1;
        cnt = (v >= a) ? t : cnt;
    }
    return cnt;
}
