/* match-6000-nt2: game (ee-gcc 3.2), -Os, objdiff 100% / section-clean / relocs match.
 * 手法：near-twin func_003196b0；字面量/符号替换；register asm 钉住 a0/v0，令 a0 载入落进分支延迟槽。 */
typedef unsigned int u32;
void func_00304cf8(void *arg0) {
    register int a0 asm("a0") = *(int *)((char *)arg0 + 0x38);
    register u32 v0 asm("v0") = *(u32 *)((char *)arg0 + 0x70);
    if (v0) ((void (*)(int))v0)(a0);
}
