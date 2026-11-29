/* match-6000-nt50: cri -O2 -G0, guard + global address dual-call goto-done shape. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
extern int func_0030ed28(void *);
extern int func_0030eb58(int, int);
extern int func_0030ec78(void *, int, int);
extern void *D_0081BB74;
int func_0030ebe0(void *p, int b, int c)
{
    if (!p) { func_0030ec78(D_0081BB74, b, c); __asm__ volatile(""); goto done; }
    if (func_0030ed28(p)) return func_0030eb58(0, 0xFF020101);
    func_0030ec78((char *)p + 4, b, c);
done:
    return 0;
}
