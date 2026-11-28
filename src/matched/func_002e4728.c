/* match-6000-nt35: CRI -O2 guarded error/success wrapper, clone of
 * func_002e5cf0 with an xor/sltu error tag. objdiff 100%, section-clean,
 * relocs match. Genuine C only. */
struct S { char pad[0x48]; int f48; };
extern char D_009CF5F0[];
extern int func_002e4b58(struct S *);
extern void func_002e90c8(void *, int, int);
extern void func_002fd390(int);
void func_002e4728(struct S *p, int b, int c){ int r = func_002e4b58(p); if (r != 1) { func_002e90c8(D_009CF5F0, c, (b ^ r) != 0); return; } func_002fd390(p->f48); }
