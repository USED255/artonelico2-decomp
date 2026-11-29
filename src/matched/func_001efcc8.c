/* match-6000-nt47: zero-extended word load, compare-to-zero, sign-extend the
 * 32-bit boolean back to 64 bits for the int return.  Declaring the load as
 * `unsigned long long` (int-vs-64-bit literal/value technique) makes ee-gcc
 * emit lwu + sltiu + dsll32/dsra32 instead of plain lw + sltu.
 * game (ee-gcc 3.2) -O2; objdiff 100.00000%, defined, section-clean, relocs match.
 * Genuine C. */
int func_001efcc8(void *p){ unsigned long long v = *(unsigned int *)((char *)p + 0xC8); return v == 0; }
