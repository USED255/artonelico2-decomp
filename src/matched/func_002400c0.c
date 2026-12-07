/* func_002400c0 : set the record's 0x4C8 id, run the two init calls, then
 * clear the -0x80 marker bytes in the retail store order (0xAE, 0xAD, 0xAC)
 * before latching 0x4C4.  game -Os reproduces the epilogue schedule. */
extern char D_00472C78[];
extern void func_0024011c(void *, int, int);
extern void func_0017a410(void *);
void func_002400c0(char *p, int a) {
    *(short *)(p + 0x4C8) = a;
    func_0024011c(p, 0x1C2, 0x14);
    func_0017a410(p + 0x30);
    *(short *)(p + 0x4C6) = 0;
    D_00472C78[0xAE] = (char)-0x80;
    D_00472C78[0xAD] = (char)-0x80;
    D_00472C78[0xAC] = (char)-0x80;
    *(char *)(p + 0x4C4) = 1;
}
