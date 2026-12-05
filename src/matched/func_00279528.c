/* match-6000-nt38: read index at +0x420, advance it, store a byte at
 * p + (short)index + 0x410 + 0xC. The pointer registers are pinned to the
 * target's t6/t7, and `(int)(short)n + (int)p` gives the target's
 * `addu t6, t6, a0` operand order (template #58). game -O2; objdiff
 * 100.00000%, defined, section-clean, relocs match. Genuine C. */
/* CONSTRAINT: n and q hold the index and the derived pointer; retail keeps them in t7/t6. Without the bindings objdiff is 51.1%. Local; no call crosses them. */
void func_00279528(void *p, int c){ register unsigned short n asm("t7") = *(unsigned short*)((char*)p+0x420); register char *q asm("t6") = (char*)((int)(short)n + (int)p); *(unsigned short*)((char*)p+0x420) = n+1; q += 0x410; *(q+0xC) = (char)c; }
