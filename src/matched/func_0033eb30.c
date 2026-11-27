/* Manual match (match-6000-t): 100% objdiff and section-clean; CRI ee-gcc 2.96, default flags.
 * Call the lock hook, then write two words into record a of the D_00A37860 table (8-byte
 * stride) and tail-call func_0033e340. The table element must be addressed through a
 * two-word struct so GCC emits the two independent addiu/addu address calculations; the
 * tail callee takes no arguments, so declaring it void avoids spurious argument moves. */
extern void func_0033e328(void);
extern void func_0033e340(void);
struct E { int v0, v1; };
extern struct E D_00A37860[];

void func_0033eb30(int a, int b, int c)
{
    func_0033e328();
    D_00A37860[a].v0 = b;
    D_00A37860[a].v1 = c;
    func_0033e340();
}
