/* match-6000-nt50: cri -O2 -G0, global flag + two unaligned copies + error tail. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
extern int func_002efcd8(int, int);
extern int D_00A30D30;
extern char D_00A30D38[];
int func_002f8dd0(char *a, char *b, char *p)
{
    D_00A30D30 = 1;
    __builtin_memcpy(D_00A30D38, b, 8);
    __builtin_memcpy(*(char **)(p + 0x2030) + 0x11F8, b, 8);
    func_002efcd8(p, 0xFF000F40);
    return 1;
}
