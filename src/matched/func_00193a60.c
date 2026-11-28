/* match-6000-nt42: ring-buffer counter bump + strided halfword store.
 * A `+r` barrier on the increment forces the retail scheduling: addiu (inc)
 * -> sll (index*2) -> sh (counter) -> addu (base) -> sh (delay slot). Without
 * it the sll is hoisted above the addiu (77.8%). game -O1; objdiff 100.00000%,
 * defined, section-clean, relocs match. Genuine C. */
void func_00193a60(char *p, int v){
  unsigned short c = *(unsigned short *)(p + 0x10);
  int idx = (short)c;
  int inc;
  int off;
  inc = c + 1;
  __asm__ volatile("" : "+r"(inc));
  off = idx * 2;
  *(unsigned short *)(p + 0x10) = (unsigned short)inc;
  *(short *)(off + (int)p) = (short)v;
}
