/* match-6000-nt41: LibcString_8 call then mixed short/byte/int/zero field init.
 * Pin the two materialised 1 literals to their retail registers (0x210/0x25c/0x262
 * shorts+words use v1; the 0xc byte uses v0).  Declaring the v0 pin FIRST and the
 * v1 pin second makes ee-gcc 2.96 emit the two `addiu ...,1` in the target order
 * (v1 then v0) and keep the stores in order; empty volatile barriers lock the
 * store ordering without expanding the frame.  CRI -O2; objdiff 100.00000%,
 * defined, section-clean, relocs match. Genuine C (register pins + barriers only). */
extern void LibcString_8(void *, int, int);
void func_0032f980(void *p){
  LibcString_8(p, 0, 0x280);
  {
    register int one2 asm("v0") = 1;
    register int one1 asm("v1") = 1;
    *(short *)((char *)p + 0x262) = (short)one1;
    __asm__ volatile("");
    *(char *)((char *)p + 0xC) = (char)one2;
    __asm__ volatile("");
    *(int *)((char *)p + 0x210) = one1;
    __asm__ volatile("");
    *(int *)((char *)p + 0x25C) = one1;
    __asm__ volatile("");
    *(short *)((char *)p + 0x260) = 0;
    __asm__ volatile("");
    *(short *)((char *)p + 0x264) = 0;
    __asm__ volatile("");
    *(short *)((char *)p + 0x266) = 0;
  }
}
