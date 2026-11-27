/* Manual match (match-6000-t): 100% objdiff and section-clean; CRI ee-gcc 2.96, default flags.
 * The 6-byte stack buffer is cleared first, then four bytes are copied from p with the
 * unaligned lwl/lwr + swl/swr sequence produced by __builtin_memcpy; byte 5 is zeroed
 * explicitly. LibcString_11 compares the buffer with D_009D57D8 and the result is tested
 * with an unsigned sltiu < 1. */
extern int LibcString_8(void *, int, int);
extern int LibcString_11(void *, void *);
extern char D_009D57D8[];

int func_00336070(void *p)
{
    char buf[6];
    LibcString_8(buf, 0, 6);
    __builtin_memcpy(buf, p, 4);
    buf[5] = 0;
    return (unsigned)LibcString_11(buf, D_009D57D8) < 1;
}
