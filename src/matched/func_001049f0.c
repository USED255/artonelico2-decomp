/* match-6000-nt32: short-return table scan cloned from func_00109e7c (stride 0x18, 0xFA0 entries); game -Os. */
struct ent { char *ptr; char rest[0x14]; };
extern struct ent D_00A38A88[];
extern int LibcString_11(char *, char *);
short func_001049f0(char *s)
{
    int i;
    for (i = 0; i < 0xFA0; i++) {
        char *p = D_00A38A88[i].ptr;
        if (p && LibcString_11(s, p) == 0) return (short)i;
    }
    return -1;
}
