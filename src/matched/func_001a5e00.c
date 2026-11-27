/* func_001a5e00 : look up a 0x34-stride slot from D_007A0A00 using the short
 * first argument, run func_001a52c4 on the original pointer, then tail-call
 * func_001a5e84 with the slot's +0x1C pointer when it is non-null. */
extern char D_007A0A00[];
extern void func_001a52c4(void *);
extern void func_001a5e84(void *, void *, short);

void func_001a5e00(void *p, short a, short b)
{
    void *slot = D_007A0A00 + a * 0x34;
    func_001a52c4(p);
    void *t = *(void **)(slot + 0x1C);
    if (t) func_001a5e84(p, t, b);
}
