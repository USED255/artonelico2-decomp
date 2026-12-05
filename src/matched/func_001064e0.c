/* manual-match batch U — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* Eepatch/record stack-block template (cf. func_00106554's eekernel_70 block): build the
 * 0x30-byte argument block, keep a3 in s1 for eepatch_34, and store buf[5] before buf[4]
 * so the D_009E3770 pointer store lands in the eekernel_38 jal delay slot. */
extern int eekernel_38();
extern int eepatch_34(int, int);
extern int D_009E3770[];
int func_001064e0(int a0, int a1, int a2, int a3, int a4){
    int buf[12];
    buf[1] = a0; buf[2] = a1; buf[3] = a2; buf[5] = a3; buf[4] = (int)D_009E3770;
    int r = eekernel_38(buf);
    eepatch_34(r, a4);
    return r;
}
