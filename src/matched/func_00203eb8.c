typedef int s32;
typedef short s16;
extern s32 func_001ed884(void);
extern void func_00203960(s32);
void func_00203eb8(char *a) {
    char *b = (char *)a + 0x90;
    s16 i = *(s16 *)(b + 0x784);
    s16 *q = (s16 *)(b + i * 0x60);
    s16 v = *q;
    switch (v + 1) {
    case 8: if (!func_001ed884()) { func_00203960((s32)a); __asm__ volatile(""); } break;
    case 0: __asm__ volatile(""); break;
    case 1: __asm__ volatile(""); break;
    case 2: __asm__ volatile(""); break;
    case 3: __asm__ volatile(""); break;
    case 4: __asm__ volatile(""); break;
    case 5: __asm__ volatile(""); break;
    case 6: __asm__ volatile(""); break;
    case 7: __asm__ volatile(""); break;
    case 9: __asm__ volatile(""); break;
    case 10: __asm__ volatile(""); break;
    case 11: __asm__ volatile(""); break;
    case 12: __asm__ volatile(""); break;
    case 13: __asm__ volatile(""); break;
    case 14: __asm__ volatile(""); break;
    case 15: __asm__ volatile(""); break;
    case 16: __asm__ volatile(""); break;
    case 17: __asm__ volatile(""); break;
    case 18: __asm__ volatile(""); break;
    case 19: __asm__ volatile(""); break;
    case 20: __asm__ volatile(""); break;
    case 21: __asm__ volatile(""); break;
    case 22: __asm__ volatile(""); break;
    default: __asm__ volatile(""); break;
    }
}
