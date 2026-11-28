/* match-6000-nt44: global guard + signed-halfword lookup with a movz select.
 * The struct-member offset keeps the +6 as an `lh 6(base)` displacement
 * (#53); the early-return `if (v < 0) return a; return v;` shape emits the
 * single retail `movz v0,t6,t7` (a ternary instead gives move+movn).
 * game -Os; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
extern char D_009DFCA0[], D_00589870[];
struct S6 { char pad[6]; short v; };
int func_0014fc70(int a){
  if (!D_009DFCA0[0]) return a;
  short v = ((struct S6*)(a*16 + (int)D_00589870))->v;
  if (v < 0) return a;
  return v;
}
