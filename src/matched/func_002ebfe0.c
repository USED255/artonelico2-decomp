/* match-6000-nt31: guard+callback wrapper cloned from func_002ec0e8 (q+4, 3 args); cri -O2. */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);
extern int func_002fd698(void *, int);
void func_002ebfe0(void *p, int a, int c) {
    void *q;
    void (*cb)(void *, int, int);
    if (func_002efef8(p)) { func_002efcd8(0, 0xFF0001A1); return; }
    if (func_002fd698(p, 6)) {
        q = *(void **)((char *)p + 0x2184);
        cb = *(void (**)(void *, int, int))((char *)q + 4);
        cb(p, a, c);
    }
}
