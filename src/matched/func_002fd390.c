/* match-6000-nt50: cri -O2 -G0, guard + goto-done dual-call + global array store. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
/* nt50: guard + goto-done dual-call + global array store (func_002efd88 family). */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);
extern void func_002fd448(int, int);
extern void func_002fd4d0(void *, int, int);
extern void func_002fd520(void *, int, int);
extern int D_00818150[];
int func_002fd390(void *p, int b, int c)
{
    if (!p) { func_002fd448(b, c); D_00818150[b] = c; goto done; }
    if (func_002efef8(p)) return func_002efcd8(0, 0xFF000112);
    func_002fd4d0(p, b, c);
    func_002fd520(p, b, c);
done:
    return 0;
}
