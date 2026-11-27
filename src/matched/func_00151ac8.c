/* match-6000-nt2: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_00180ad4；字面量/符号替换；register asm("t7") + 空 asm 钉住全局地址，阻止 %lo 折进 lwc1。 */
extern float D_0091CA90;
extern void func_00151a78(float);
void func_00151ac8(void) {
    register unsigned int addr asm("t7") = (unsigned int)&D_0091CA90;
    __asm__ volatile("" : "+r"(addr));
    func_00151a78(*(float *)addr);
}
