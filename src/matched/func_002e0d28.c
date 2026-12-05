/* match-6000-nt29: CRI guard wrapper with struct field 0x60; cri -O2. */
struct S { char pad[0x60]; int f; };
extern char D_009CE930[];
extern int func_002e4b58(struct S *);
extern void func_002e90c8(void *);
void func_002e0d28(struct S *p, int b) {
    if (func_002e4b58(p) != 1) { func_002e90c8(D_009CE930); return; }
    p->f = b;
}
