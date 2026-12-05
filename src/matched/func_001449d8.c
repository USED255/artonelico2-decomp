/* manual-match batch W — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* signed-byte guard, six-arg tail call func_00144294 with char* q offset 4 and short-first addend. */
extern void func_00144294(int, int, int, int, int, int);

void func_001449d8(char *p)
{
    if (*(signed char *)(p + 0x85D) < 0)
        return;
    char *q = *(char **)(p + 8);
    char *t = (char *)(*(short *)(q + 4) * 0x30 + *(int *)q + 0x60);
    int s = *(short *)(t + 6);
    func_00144294((int)(p + 0x844), 0, s, s + *(int *)(t + 0x14),
                  *(short *)(p + 0x85A), *(signed char *)(p + 0x85E));
}