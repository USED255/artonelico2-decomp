/* Manual match (match-6000-v): 100.00000% objdiff, section-clean, relocs match.
 * ee-gcc 2.96 (CRI), default flags. Null-guard selects a six-int stack record
 * or NULL; the store order 4,0,1,3,5,2 is required to match the target schedule. */
typedef int s32;
struct S { s32 f0, f4, f8, fC; };
extern void func_003217f8(s32 *);
void func_00322310(struct S *p) {
    s32 buf[6];
    s32 *q;
    if (p != 0) {
        buf[4] = p->fC;
        buf[0] = p->f0;
        buf[1] = p->f4;
        buf[3] = p->f8 + 1;
        buf[5] = 0x19;
        buf[2] = p->f8;
        q = buf;
    } else {
        q = 0;
    }
    func_003217f8(q);
}
