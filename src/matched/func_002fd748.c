/* match-6000-nt49: guard + zeroed 5-arg error tail call + 0x40-byte unaligned
 * memcpy from p+0x90C.  CRI (ee-gcc 2.96) -O2/-Os default;  the guard's return
 * check and the error tail call straddle the epilogue like the matched
 * func_002ebea0/2f9bd0 family.  Genuine C; objdiff 100.00000%, defined,
 * section-clean, relocs match. */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);
int func_002fd748(void *p, char *out){ if (func_002efef8(p)) return func_002efcd8(0, 0xFF000114); __builtin_memcpy(out, (char *)p + 0x90C, 0x40); return 0; }
