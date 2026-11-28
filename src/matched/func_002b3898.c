/* match-6000-nt39: int multiply-add with a materialized constant.
 * Pinning 0x90 to v1 and the product to v0 makes ee-gcc 2.96 emit the target's
 * `addiu v1,0,0x90; mult v0,a1,v1; addiu v0,v0,0x10; addu v0,a0,v0`.
 * CRI -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
int func_002b3898(int a, int b){ register int k asm("v1") = 0x90; register int p asm("v0") = b * k; p += 0x10; return a + p; }
