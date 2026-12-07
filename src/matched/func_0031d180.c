/* func_0031d180 @ 0x0031D180 (76 B, cri) : 11-argument forwarder to func_0031d438.
 * Constant 0x7FFFFFFF goes in arg 7 and 0 in arg 11. ee-gcc 2.96 needs the callee
 * declared with an int return type: a void declaration flips the argument-setup
 * scheduling and stops at 98.42%. */
extern int func_0031d438(int, int, int, int, int, int, int, int, int, int, int);

void func_0031d180(int a, int b, int c, int d, int e, int f) {
    func_0031d438(a, 0, 0, b, c, 0, 0x7FFFFFFF, d, e, f, 0);
}
