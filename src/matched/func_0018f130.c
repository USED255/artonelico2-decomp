/* match-6000-nt38: byte store into table D_00BB8578 at a*0x78 + b + 0x70 + 4.
 * Writing the product+base sum first (`a*0x78 + (int)D`, then `+ b`) fixes
 * the two addu orders; the third argument's unsigned char cast emits the
 * target `andi 0xFF`. game -O2; objdiff 100.00000%, defined, section-clean,
 * relocs match. Genuine C. */
extern char D_00BB8578[];
void func_0018f130(int a, int b, unsigned char c){ char *q = (char*)(a*0x78 + (int)D_00BB8578) + b; q += 0x70; *(q+4) = (char)c; }
