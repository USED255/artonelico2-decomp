/* manual-match batch U — objdiff 100%, section-clean (CRI ee-gcc 2.96, -O2). */
/* A 0x30-byte stack buffer (not 0x40): s0/ra live at 0x30/0x38 inside the 0x40 frame.
 * The final subtraction must read through a separate s = p+0xDC4 base pointer; folding
 * p+0xDE8 into one lw changes the relocation shape and the frame size. */
extern void func_002f4cc8(char *, char *);
extern int func_002fec20(char *, char *, char *);
int func_002f3c00(char *p){
    char buf[0x30];
    char *s = p + 0xDC4;
    if (*(int *)(p + 0xDF0) == 0) return 0;
    func_002f4cc8(p + 0xDF4, buf);
    *(int *)(buf + 0x18) = 0;
    func_002fec20(buf, buf + 0x20, buf + 0x24);
    return *(int *)(buf + 0x20) - *(int *)(s + 0x24);
}
