/* Manual match (match-6000-v): 100.00000% objdiff, section-clean, relocs match.
 * ee-gcc 2.96 (CRI), default flags. LibcString_5 guard returning -4 on failure;
 * on success pack four unsigned bytes at p[4..7] little-endian.
 * Declarations must precede statements (ee-gcc 2.96 is C89). */
typedef unsigned char u8;
extern char D_009D23E0[];
extern int LibcString_5(int, void *, int);
int func_0031fa78(int a) {
    u8 *p;
    if (LibcString_5(a, D_009D23E0, 3) != 0) return -4;
    p = (u8 *)a;
    return p[4] | (p[5] << 8) | (p[6] << 16) | (p[7] << 24);
}
