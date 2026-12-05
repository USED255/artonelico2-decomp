/* match-6000-nt38: shift two shorts and OR bit 48 into a 64-bit field.
 * `1LL << 48` makes ee-gcc emit `dsll32 t6,t6,16` (target) instead of the
 * `dsll32 t6,t6,0` produced by 0x100000000LL. -fno-schedule-insns keeps the
 * load/store order exact. Genuine C; objdiff 100.00000%,
 * defined, section-clean, relocs match. */
void func_0029ad78(void *p, int x){ *(short*)((char*)p+4) = *(short*)((char*)p+2); *(short*)((char*)p+2) = (short)x; *(long long*)p |= 1LL << 48; }
