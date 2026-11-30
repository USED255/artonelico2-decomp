typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
extern s32 func_00190378(void);
extern s32 func_00190408(s32);
extern u8 D_0075C438[];
typedef struct { u16 a, b, c, d, e, f, g, h; } S;
s32 func_00191044(s32 a, S *out) {
    s32 idx = func_00190378();
    s32 v = func_00190408(a);
    s32 r;
    switch (idx) {
    case 1: {
        u8 *p = &D_0075C438[v * 52];
        u8 *q = p + 0x10;
        u8 *s = p + 0x1A;
        out->a = *(u16 *)&q[2];
        out->b = *(u16 *)&q[4];
        out->c = 0;
        out->d = 0;
        out->e = *(u16 *)&s[2];
        out->f = *(u16 *)&s[4];
        out->g = 0;
        out->h = 0;
        r = 1;
        break;
    }
    case 0: r = 0; break;
    case 2: r = 0; break;
    case 3: r = 0; break;
    case 4: r = 0; break;
    case 5: r = 0; break;
    case 6: r = 0; break;
    case 7: r = 0; break;
    default: r = 0; break;
    }
    return r;
}
