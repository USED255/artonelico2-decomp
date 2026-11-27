/* match-6000-nt14: near twin func_002a2df4 (0.786); game -Os, objdiff 100% section-clean.
 * 循环 0x64 次：比较短数组 + beql；空 asm 后补一条 daddu a0,s0 保持延迟槽序。 */
extern int func_002358d8(int);
extern int func_00235ce8(void);
extern short D_007F4790[];
int func_002576f0(int x)
{
    int i;
    for (i = 0; i < 100; i++) {
        int r = func_002358d8(i);
        __asm__ volatile("daddu $4,%0,$0" : : "r"(i));
        if (r == 3) {
            int v = func_00235ce8();
            if (D_007F4790[v] == x) return v;
        }
    }
    return -1;
}
