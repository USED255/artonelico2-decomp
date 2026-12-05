/* manual match: pack four globals into one 64-bit store; -Os -G0 keeps absolute addressing */
extern int D_00AD7FF0[];
extern char D_009DFC70[];
void func_0011299c(int a) {
    long long v;
    D_00AD7FF0[3] = a;
    v = (long long)D_00AD7FF0[0] | ((long long)D_00AD7FF0[1] << 8) |
        ((long long)D_00AD7FF0[2] << 16) | ((long long)a << 24);
    *(long long *)D_009DFC70 = v;
}
