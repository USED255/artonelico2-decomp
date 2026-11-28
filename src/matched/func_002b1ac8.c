/* match-6000-nt38: linear float lerp (1-a)*b + a*c.
 * game ee-gcc 3.2 contracts mul+add into MMI mula.s/madd.s, but the retail
 * unit uses plain mul.s/sub.s/add.s; CRI ee-gcc 2.96 emits the exact shape.
 * CRI -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
float func_002b1ac8(float a, float b, float c){ return (1.0f - a) * b + a * c; }
