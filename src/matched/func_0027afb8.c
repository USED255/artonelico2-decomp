/* match-6000-nt38: clear two bits of a 64-bit field via two separate masks.
 * The masks MUST be declared as `int` so ee-gcc emits lui+ori; a 64-bit literal
 * produces li+dsll instead (48%). A memory barrier keeps the two ands separate.
 * game -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
struct S { char pad[0x40]; long long v; };
#define BAR() __asm__ volatile("" ::: "memory")
void func_0027afb8(struct S *p){ int m1 = (int)0xFDFFFFFF, m2 = (int)0xFBFFFFFF; long long v = p->v; v &= m1; BAR(); v &= m2; p->v = v; }
