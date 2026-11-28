/* match-6000-nt39: count-controlled loop forwarder with stride 0x18.
 * Cloned from matched twin func_002fc590 (game -O2 loop forwarder); the CRI
 * ee-gcc 2.96 compiler emits this shaped loop exactly with the two parameter
 * saves after the guard branch and the locally-copied counter in s0.
 * CRI -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
extern void func_00312dc8(int);
void func_00312df8(int n, int p){ if (n > 0) { int q = p; int m = n; do { func_00312dc8(q); q += 0x18; } while (--m); } }
