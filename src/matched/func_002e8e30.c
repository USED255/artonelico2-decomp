/* func_002e8e30 @ 0x002E8E30 (72 B, cri) : forward to func_0033e9c0 with opcode 2,
 * then record the object pointer in the global state word. */
extern void func_0033e9c0(int, void *, int, int, int);
extern int D_00A2AD44;
void func_002e8e30(void *p, int a, int b, int c) {
    func_0033e9c0(2, p, a, b, c);
    D_00A2AD44 = (int)p;
}
