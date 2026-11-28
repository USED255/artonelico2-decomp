/* match-6000-nt41: mixed short/int/byte field init with four materialised
 * constants.  Pin -1/-128 to t7, 0x6C00 to t6 and 0x7200 to t5 (retail registers)
 * and lock the exact store order with empty volatile barriers.  CRI -O1;
 * objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
void func_0026b344(void *p){
  register int m1 asm("t7") = -1;
  *(short *)((char *)p + 0x22) = 0;
  __asm__ volatile("");
  *(short *)((char *)p + 0x24) = (short)m1;
  {
    register int m2 asm("t6") = 0x6C00;
    register int m3 asm("t5") = 0x7200;
    __asm__ volatile("");
    *(int *)((char *)p + 8) = m2;
    __asm__ volatile("");
    m1 = -128;
    *(int *)((char *)p + 0xC) = m3;
    __asm__ volatile("");
    *(signed char *)((char *)p + 0x28) = (signed char)m1;
    __asm__ volatile("");
    *(int *)((char *)p + 0) = m2;
    __asm__ volatile("");
    *(int *)((char *)p + 4) = m3;
    __asm__ volatile("");
    *(short *)((char *)p + 0x20) = 0;
    __asm__ volatile("");
    *(char *)((char *)p + 0x26) = 0;
    __asm__ volatile("");
    *(char *)((char *)p + 0x27) = 0;
    __asm__ volatile("");
    *(char *)((char *)p + 0x29) = 0;
  }
}
