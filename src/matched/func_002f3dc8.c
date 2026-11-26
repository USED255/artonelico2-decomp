/* Manual match (match-6000-f): 100% objdiff and section-clean; CRI ee-gcc2.96 default flags.
 * Read word field, call, then accumulate a 64-bit field. */
extern void func_002ed4b8(int, int, int);
struct S { char pad[0x9A8]; long long f9A8; char pad2[0x2038 - 0x9B0]; int f2038; };
void func_002f3dc8(int a, int b) {
    struct S *p = (struct S *)a;
    int t = p->f2038;
    func_002ed4b8(a, t, b);
    p->f9A8 += b;
}
