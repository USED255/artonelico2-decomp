/* match-6000-ar: objdiff 100% and section-clean (cri, -G0); round 746. */
extern char D_00A30E20[];
extern char D_00A30FA0[];
extern int D_0081BB7C;
void func_00312198(void) {
    char *p = D_00A30E20;
    int i, fill;
    i = 0x17F;
    do { i--; *p++ = 0; } while (i >= 0);
    i = 0;
    do { *p++ = (char)i; i++; } while (i < 0x100);
    fill = -1;
    i = 0x17F;
    do { i--; *p++ = (char)fill; } while (i >= 0);
    D_0081BB7C = (int)D_00A30FA0;
}
