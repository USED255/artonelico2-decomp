/* match-6000-nt50: cri -O2 -G0, guard + global-address dual-call goto-done shape. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
/* nt50: guard + global/field dual call, from func_0030ebe0 (goto done) template. */
extern int func_002efef8(void *);
extern int func_002efcd8(int, int);
extern int func_002efe20(void *, int, int);
extern char D_008182EC;
int func_002efd88(void *p, int b, int c)
{
    if (!p) { func_002efe20(&D_008182EC, b, c); goto done; }
    if (func_002efef8(p)) return func_002efcd8(0, 0xFF000101);
    func_002efe20((char *)p + 0x9F8, b, c);
done:
    return 0;
}
