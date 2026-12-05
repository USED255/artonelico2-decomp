/* match-6000-nt37: float abs via register-pinned union. The union itself is
 * pinned to t6 so the mfc1 destination, the mask `and` and the mtc1 source all
 * share t6; a plain local union makes ee-gcc 3.2 allocate the `and` result to
 * t7 instead. game -Os; objdiff 100%, defined, section-clean, relocs match.
 * Genuine C only. */
typedef union { float f; int i; } U;
float LibmFloat_12(float x){
  /* CONSTRAINT: u holds a local value consumed by this function; retail keeps it in $t6. Without the binding objdiff is 98.3%. No call crosses it. */
  register U u asm("t6");
  u.f = x;
  u.i = u.i & 0x7FFFFFFF;
  return u.f;
}
