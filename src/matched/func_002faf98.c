/* func_002faf98 @ 0x002FAF98 (100 B, cri) : initialise a 0x30-byte state block.
 * The empty asm is an operand constraint on p (D-0027 allows it): it keeps the
 * last two -1 stores from being hoisted above the zero fill. */
struct S {
    int f00, f04, f08, f0c, f10, f14, f18, f1c;
    int f20, f24, f28, f2c;
};
extern void func_0030c828(struct S *, int, int);
void func_002faf98(struct S *p) {
    func_0030c828(p, 0, 0x10);
    p->f2c = -1;
    p->f1c = 1;
    p->f00 = 0;
    p->f04 = 0;
    p->f08 = 0;
    p->f0c = 0;
    p->f10 = 0;
    p->f14 = 0;
    p->f18 = 0;
    p->f20 = 0;
    __asm__ volatile("" : "+r"(p));
    p->f28 = -1;
    p->f24 = -1;
}
