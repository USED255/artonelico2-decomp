typedef int s32;
typedef short s16;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern s16 D_0075C438[];
s32 func_00191208(s32 a) {
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    switch (idx) {
    case 0: __asm__ volatile(""); return -1;
    case 1: return D_0075C438[v * 0x1A + 0x13];
    case 2: __asm__ volatile(""); return -1;
    case 3: __asm__ volatile(""); return -1;
    case 4: __asm__ volatile(""); return -1;
    case 5: __asm__ volatile(""); return -1;
    case 6: __asm__ volatile(""); return -1;
    case 7: __asm__ volatile(""); return -1;
    default: __asm__ volatile(""); return -1;
    }
}
