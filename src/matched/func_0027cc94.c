/* match-6000-nt41: bitfield set with the retail's redundant double mask.
 * Pin the loaded halfword to t7 (retail uses t7, not v0) and the mask temp to
 * a1.  The empty asm barriers force the lhu to be emitted first and keep the
 * `andi 0xFF7F` after the `sll`; the `"+r"` barrier on c preserves the two
 * consecutive andis (0xFF then 1) that plain C folds into one.
 * CRI -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
void func_0027cc94(void *p, int v){
  register unsigned short old asm("t7") = *(unsigned short *)((char *)p + 0x442);
  register int c asm("a1") = v;
  __asm__ volatile("");
  c = c & 0xFF;
  __asm__ volatile("" : "+r"(c));
  c = c & 1;
  __asm__ volatile("");
  c = c << 7;
  __asm__ volatile("");
  old = old & 0xFF7F;
  __asm__ volatile("");
  *(unsigned short *)((char *)p + 0x442) = old | (unsigned short)c;
}
