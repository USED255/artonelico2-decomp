/* match-6000-nt50: cri -O2, dual-call guard + 0xFF020202 error tail + 0x20-byte memcpy p+0x28. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
/* nt50: dual-call guard + memcpy error-tail family, from func_002fd748 template. */
extern int func_0030ed28(void *);
extern int func_0030eb58(int, int);
int func_0030e8b8(void *p, char *out)
{
    if (func_0030ed28(p)) return func_0030eb58(0, 0xFF020202);
    __builtin_memcpy(out, (char *)p + 0x28, 0x20);
    return 0;
}
