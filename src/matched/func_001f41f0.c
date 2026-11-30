typedef int s32;
typedef short s16;
extern s32 func_0019320c(s16);
struct S { char pad[0x10]; s16 f10; s16 f12; };
s32 func_001f41f0(struct S *a) {
    register s32 r __asm__("$16") = 0;
    switch (a->f10) {
    case 0: __asm__ volatile(""); break;
    case 1: __asm__ volatile(""); break;
    case 2: __asm__ volatile(""); break;
    case 3: __asm__ volatile(""); break;
    case 4: __asm__ volatile(""); break;
    case 5: __asm__ volatile(""); break;
    case 6: __asm__ volatile(""); break;
    case 7: __asm__ volatile(""); break;
    case 8: __asm__ volatile(""); break;
    case 9: __asm__ volatile(""); break;
    case 12: __asm__ volatile(""); break;
    case 13: __asm__ volatile(""); break;
    case 14: r = func_0019320c(a->f12) ? 1 : r;
    default: __asm__ volatile(""); break;
    }
    return r;
}