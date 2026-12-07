extern int D_00A351C0[];
extern int D_00A352C0[];
extern int D_0082B640[];
extern void sifcmd_16(int *, int, int, int *, int, int *, int, int, int);
int func_00333e20(int a, int b, int c, int d) {
    D_00A351C0[0] = a;
    D_00A351C0[1] = b;
    D_00A351C0[2] = c;
    D_00A351C0[3] = d;
    sifcmd_16(D_0082B640, 2, 0, D_00A351C0, 0x10, D_00A352C0, 4, 0, 0);
    return D_00A352C0[0];
}
