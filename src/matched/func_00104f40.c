/* Manual match (match-6000-h): 100% objdiff and section-clean; game ee-gcc3.2 default flags.
 * Round a/2048 via a pinned ternary (t7/t5), tail-call func_00104dc0(idx), then
 * update D_00A38A60's 0x14/0x10 words and return the updated 0x4 word.
 * The two `register` pins reproduce the target's movn operand registers. */
extern void func_00104dc0(int);
extern int D_00A38A60[];
int func_00104f40(int a) {
    register int t asm("$15");
    register int u asm("$13");
    t = a + 0x7FF;
    u = a + 0xFFE;
    if (t < 0) t = u;
    int idx = t >> 11;
    func_00104dc0(idx);
    int *p = D_00A38A60;
    p[5] -= idx;
    int v = p[4] + p[5];
    return p[1] + (v << 11);
}
