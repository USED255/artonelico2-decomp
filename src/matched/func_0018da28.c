/* func_0018da28 : call func_00193074(a) and func_0018d9e0(a); when the first
 * result is non-negative double it, add it to the second result, and return
 * that sum only if func_00192e60(sum) is non-zero, otherwise return 0.
 * x is pinned to s0 and the multiplier temporary to v0 so that the generated
 * sll/addu/bltz schedule matches the retail object; game ee-gcc 3.2 at the
 * default -O2 reproduces the branch form (no movz) and the epilogue. */
extern int func_00193074(int);
extern int func_0018d9e0(int);
extern int func_00192e60(int);
int func_0018da28(int a) {
    int r = func_00193074(a);
    register int x asm("s0") = func_0018d9e0(a);
    register int t asm("v0");
    if (r < 0) goto zero;
    t = r * 2;
    x = x + t;
    if (func_00192e60(x) == 0) goto zero;
    return x;
zero:
    return 0;
}
