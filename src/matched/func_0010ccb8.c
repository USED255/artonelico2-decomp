/* Manual match (match-6000-v): 100.00000% objdiff, section-clean, relocs match.
 * ee-gcc 3.2 (game), default flags. Nine-argument LibcStdio_16 call; the record
 * pointer is formed as D_00A50600 + a*0x48 with the product written first, and
 * the format pointer falls back to D_009DB8D0 when the record field is zero. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
struct S {
    char pad[8]; char *fmt; char pad2[4];
    s32 f10, f14; char pad3[0x14];
    s16 f2C, f2E; char pad4[6];
    u16 f36; char pad5[2]; u8 f3A;
};
extern char D_00A50600[];
extern char D_009DB8D0[];
extern char D_008B3990[];
extern void LibcStdio_16(char *, s32, s16, u16, s16, u8, s32, s32, char *);
void func_0010ccb8(s32 a) {
    struct S *p;
    char *fmt;
    p = (struct S *)(D_00A50600 + a * 0x48);
    fmt = p->fmt != 0 ? p->fmt : D_009DB8D0;
    LibcStdio_16(D_008B3990, a, p->f2C, p->f36, p->f2E, p->f3A, p->f10, p->f14, fmt);
}
