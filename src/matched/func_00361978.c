/* func_00361978 @ 0x00361978 (108 B, game) : emit a banner/line to the stream at +0xC. */
extern int LibcStdio_26(void *, int);
extern char *LibcString_15(void *);
extern int LibcStdio_25(int, int);
extern char D_009DA128[];
struct S { char pad[0xC]; int f0c; };
void func_00361978(struct S *s, char *str) {
    if (str && *str) {
        LibcStdio_26(str, s->f0c);
        LibcStdio_26(D_009DA128, s->f0c);
    }
    {
        char *p = LibcString_15(*(void **)s);
        if (p) LibcStdio_26(p, s->f0c);
    }
    LibcStdio_25(0xA, s->f0c);
}
