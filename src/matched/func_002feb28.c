/* match-6000-nt29: guard + double-call wrapper; cri -O2. */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);
extern int func_002fd698(void *, int);
extern void func_002feb90(void *);
int func_002feb28(void *p) {
    if (func_002efef8(p)) return func_002efcd8(0, 0xFF00012A);
    if (func_002fd698(p, 0x47) == 1) return 0;
    func_002feb90(p);
    return 0;
}
