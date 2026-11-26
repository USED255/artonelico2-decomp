/* manual match: store four globals, pack four bytes into one 64-bit store */
extern int D_00AD7FF0[];
extern char D_009DFC70[];
void func_00112960(int a, int b, int c, int d) {
    long long v;
    D_00AD7FF0[0] = a;
    D_00AD7FF0[1] = b;
    D_00AD7FF0[2] = c;
    D_00AD7FF0[3] = d;
    v = (long long)a | ((long long)b << 8) | ((long long)c << 16) | ((long long)d << 24);
    *(long long *)D_009DFC70 = v;
}
