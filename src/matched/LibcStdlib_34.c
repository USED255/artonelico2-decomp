/* Manual match (match-6000-g): 100% objdiff and section-clean; game ee-gcc3.2 default flags.
 * Increment the 64-bit field at p+0xA8 by one, keep it, return the sign-extended 31-bit high word. */
extern void *D_0083E7F8;
extern long long D_009DA138;
extern long long LibgccCommon_16(long long, long long);
struct S { char pad[0xA8]; long long fA8; };
int LibcStdlib_34(void) {
    struct S *p = D_0083E7F8;
    unsigned long long v = (unsigned long long)LibgccCommon_16(p->fA8, D_009DA138) + 1;
    p->fA8 = v;
    long long t = (v >> 32) & 0x7FFFFFFF;
    return (int)(t << 32 >> 32);
}
