/* match-6000-nt43: two calls with four/all-0x80 arguments, then a byte clear
 * and two halfword -1 writes at base-8 (store order 0 / +4 / +2).  The
 * -fno-schedule-insns flag keeps the constant materialisation and the store
 * order in the retail sequence. game -O2 -fno-schedule-insns; objdiff
 * 100.00000%, defined, section-clean, relocs match. Genuine C. */
extern char D_00BC0700[];
extern void func_001532d4(void*, int, int, int, int);
extern void func_001532e8(void*, int, int);
void func_0019f040(void){
  func_001532d4(D_00BC0700, 0x80, 0x80, 0x80, 0x80);
  func_001532e8(D_00BC0700, 0, 0);
  char *p = D_00BC0700 - 8;
  *p = 0;
  *(short *)(p + 4) = -1;
  *(short *)(p + 2) = -1;
}
