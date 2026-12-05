/* match-6000-nt39: byte-field increment with negative clamp, returning the
 * PREVIOUS value. Keeping the old value live in v0 forces the incremented
 * value into v1; `if (v < 0) v = 0;` emits the target's sltiu/movn pair.
 * CRI -O2 (also game -O3); objdiff 100.00000%, defined, section-clean,
 * relocs match. Genuine C. */
int func_002f7f40(void *p){ int old = *(int *)((char *)p + 0x5C); int v = old + 1; if (v < 0) v = 0; *(int *)((char *)p + 0x5C) = v; return old; }
