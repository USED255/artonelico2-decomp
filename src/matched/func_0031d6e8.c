/* Manual match (match-6000-f): 100% objdiff and section-clean; CRI ee-gcc2.96 with -G0.
 * Call with a global value, then clear three globals. */
extern int D_0083D770, D_0083D76C, D_0081CEBC;
extern void func_0031e638(int);
void func_0031d6e8(void) {
    func_0031e638(D_0083D770);
    D_0083D770 = 0;
    D_0083D76C = 0;
    D_0081CEBC = 0;
}
