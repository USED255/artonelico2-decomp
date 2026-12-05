/* match-6000-nt37: fabs(a) | signbit(b) via two float-bit unions plus a
 * register-pinned result union (t5). The pin forces the final or/mtc1 into
 * t5; without it ee-gcc 3.2 allocates the result to t7. Leaves ua/ub unpinned
 * so the mfc1 order (a then b) matches the target. game -O2; objdiff 100%,
 * defined, section-clean, relocs match. Genuine C only. */
typedef union { float f; int i; } U;
float func_00358da0(float a, float b){
  U ua, ub;
  ua.f = a; ub.f = b;
  ua.i &= 0x7FFFFFFF;
  ub.i &= 0x80000000;
  /* CONSTRAINT: ur holds a local value consumed by this function; retail keeps it in $t5. Without the binding objdiff is 96.0%. No call crosses it. */
  register U ur asm("t5");
  ur.i = ua.i | ub.i;
  return ur.f;
}
