/* match-6000-nt31: frameless float store to gp_rel global (weak .sdata def); game -Os. */
float D_009DD1E4 __attribute__((section(".sdata"), weak));
void func_00177680(float a) { D_009DD1E4 = a; }
