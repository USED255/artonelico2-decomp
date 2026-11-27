/* 字符串查表打印：非空串时两次 LibcStdio_26（串与 D_009DA128），再 LibcString_15
 * 查 p->0，命中则 LibcStdio_26，最后尾调 LibcStdio_25(0xA, p->0xC)。
 * game ee-gcc 3.2 默认 -O2，objdiff 100%、段干净。 */
struct S { int f0; char pad[8]; int f0C; };
extern char D_009DA128[];
extern char *LibcString_15(char *);
extern void LibcStdio_26(char *, int);
extern void LibcStdio_25(int, int);
void func_00361978(struct S *p, char *s){ char *q; if (s && *s) { LibcStdio_26(s, p->f0C); LibcStdio_26(D_009DA128, p->f0C); } q = LibcString_15((char*)p->f0); if (q) LibcStdio_26(q, p->f0C); LibcStdio_25(0xA, p->f0C); }
