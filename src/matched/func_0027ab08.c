/* manual-match batch W — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* u64 bit clear/set around func_0027afb8, complements force lui+ori constant form. */
extern void func_0027afb8(int);
extern void func_0027aa10(void *);

void func_0027ab08(void *p, int v)
{
    *(char *)((char *)p + 0x40) = v;
    *(char *)((char *)p + 0x41) = -1;
    *(unsigned long long *)((char *)p + 0x40) &= ~0x01000000ULL;
    func_0027afb8((int)p);
    *(unsigned long long *)((char *)p + 0x40) =
        (*(unsigned long long *)((char *)p + 0x40) | 0x08000000ULL) & ~0x10000000ULL;
    func_0027aa10(p);
}