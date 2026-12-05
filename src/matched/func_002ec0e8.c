/* match-6000-nt6: near twin func_002f9950; cri default; err 0xFF0001A3, 2-arg cb via p+0x2184+0xC. objdiff 100% / section-clean / relocs match. */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);
extern int func_002fd698(void *, int);
void func_002ec0e8(void *p, int a) {
    void *q;
    void (*cb)(void *, int);
    if (func_002efef8(p)) { func_002efcd8(0, 0xFF0001A3); return; }
    if (func_002fd698(p, 6)) {
        q = *(void **)((char *)p + 0x2184);
        cb = *(void (**)(void *, int))((char *)q + 0xC);
        cb(p, a);
    }
}
