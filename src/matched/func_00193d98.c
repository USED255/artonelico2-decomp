/* match-6000-nt43: five-iteration halfword clear over two strided global
 * arrays.  The two globals must be materialised in the RETAIL order — GCC
 * emits the last-written global first, so the D_00BBA600 store is written
 * first and D_00BBA5D8 second. game -Os; objdiff 100.00000%, defined,
 * section-clean, relocs match. Genuine C. */
extern char D_00BBA5D8[], D_00BBA600[];
void func_00193d98(void){ int i; for(i=0;i<5;i++){ *(short*)(D_00BBA600 + i*8) = -1; *(short*)(D_00BBA5D8 + i*8) = -1; } }
