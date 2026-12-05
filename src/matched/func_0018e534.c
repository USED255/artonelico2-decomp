/* match-6000-nt29: short store guard cloned from func_0018dd10 (+0x60/+0xC); game -O2. */
extern char D_00BB8578[];
extern void func_0018e420(int, int, int);
void func_0018e534(int a, int b, int c) {
    char *e = D_00BB8578 + (a * 0x3C + b) * 2;
    e = e + 0x60;
    if (*(short *)(e + 0xC) != c) {
        *(short *)(e + 0xC) = c;
        func_0018e420(a, b, c);
    }
}
