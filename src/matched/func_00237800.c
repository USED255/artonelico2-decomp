/* func_00237800 : copy global struct to stack, call, then 7-arg tail call (v2) */
extern int func_001d9814(short);
extern int func_001409d0(int, int, int, int, int, int, int);
struct S { int a, b, c, d, e; };
extern struct S D_0097B708;
void func_00237800(char *p)
{
    struct S s = D_0097B708;
    int v = func_001d9814(*(short *)(p + 0x162C));
    func_001409d0(((int *)&s)[v], 9, -1, 0x23, -1, -1, 1);
}
