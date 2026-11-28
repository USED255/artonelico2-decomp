/* match-6000-nt38: indexed table value + first call + tail forward.
 * Recovered genuine-C match (round R696) absent from the authoritative ledger.
 * game -Os; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
extern char D_009E3F70[];
extern void func_0014aa88(int, int);
extern void func_0014b0ec(int, int, int);
void func_0014b2c4(int a, int b){ int v = *(int *)(a * 4 + (int)D_009E3F70); func_0014aa88(a, 0); func_0014b0ec(a, b, v); }
