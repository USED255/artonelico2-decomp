/* func_0031f3a8 : null p reports the D_009D28E0 error through func_0031c878
 * and returns -3; otherwise run func_0031f410, call func_00325e68 on p+4 and
 * clamp a 64-bit result above ((0x3FF<<16|0xFFFF)<<16|0xF7FF) down to -1.
 * CRI ee-gcc 2.96 with -Os builds the 64-bit constant with the exact
 * addiu/dsll/ori chain and returns long long without sign-extension pairs. */
extern void func_0031c878();
extern int func_0031f410(void);
extern long long func_00325e68(int);
extern char D_009D28E0[];
long long func_0031f3a8(char *p)
{
    long long r;
    if (!p) { func_0031c878(D_009D28E0); return -3; }
    func_0031f410();
    r = func_00325e68(*(int *)(p + 4));
    if ((((long long)0x3FF << 16 | 0xFFFF) << 16 | 0xF7FF) < r) r = -1;
    return r;
}
