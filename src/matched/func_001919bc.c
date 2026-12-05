/* match-6000-nt38: byte clamp + sign-extending return, stored at the byte
 * array based on D_00BB8BB8 + first argument. `b < 100 ? b : 99` gives the
 * target movn; returning `(signed char)v` yields the sll/sra pair.
 * game -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
extern char D_00BB8BB8[];
int func_001919bc(int p, int b){ int v = b < 100 ? b : 99; D_00BB8BB8[p] = (char)v; return (signed char)v; }
