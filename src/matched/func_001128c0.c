/* match-6000-nt35: pure float expression (mula/msub/add chain), game -Os.
 * objdiff 100%, section-clean, relocs match. Genuine C only. */
extern float D_009DFC78[], D_009DFC88[], D_009DFC8C[], D_009DFC94[];
float func_001128c0(float a, float b){
  return (b - D_009DFC8C[0]) * D_009DFC88[0] - (a - D_009DFC94[0]) * D_009DFC78[0] + D_009DFC8C[0];
}
