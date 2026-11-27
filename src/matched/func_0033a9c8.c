/* match-6000-nt9: exact twin func_0033a470; cri -Os -G0; objdiff 100% / section-clean / relocs match. */
typedef int s32;
extern s32 D_00832BF8, D_00832BF0;
void func_0033a9c8(void *arg0, s32 arg1) {
    register s32 one asm("a2") = 1;
    register s32 a asm("v1") = D_00832BF8;
    register s32 b asm("v1");
    if (a != one) { *(unsigned char *)((char *)arg0 + 0x52) = (unsigned char)arg1; return; }
    b = D_00832BF0;
    if (b > 0) *(unsigned char *)((char *)arg0 + 0x52) = (unsigned char)arg1;
}
