typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern u8 D_0075C438[];
typedef struct {
    u8 a; u8 b; u16 c; u8 d; u8 e; u16 f; u16 g; u16 pad2; u8 h; u8 i;
} S;
s32 func_00190f84(s32 a, S *out) {
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    switch (idx) {
    case 1: {
        u32 one = 1;
        u8 *p = &D_0075C438[v*52];
        u8 tmp = p[0x26];
        out->d = one;
        out->a = tmp;
        out->b = 0;
        out->c = one;
        out->f = *(u16*)&p[0x10];
        out->g = *(u16*)&p[0x1A];
        out->h = p[0x18];
        out->i = p[0x22];
        return 1;
    }
    case 0: __asm__ volatile(""); return 0;
    case 2: __asm__ volatile(""); return 0;
    case 3: __asm__ volatile(""); return 0;
    case 4: __asm__ volatile(""); return 0;
    case 5: __asm__ volatile(""); return 0;
    case 6: __asm__ volatile(""); return 0;
    case 7: __asm__ volatile(""); return 0;
    default: __asm__ volatile(""); return 0;
    }
}
