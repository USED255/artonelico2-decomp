/* match-6000-nt14: near twin baseelf_45 (0.786); game -O1, objdiff 100% section-clean.
 * 与 func_001e38a0 同形簇：asm 标签补回条件检查前的冗余 b/nop。 */
extern int baseelf_4(void);
extern int baseelf_7(void);
extern int func_001e37fc(void *);
extern int func_001e2b88(void *);
extern int func_001e29a0(int, void *);
void func_001e378c(void *p)
{
    void *orig = *(void **)p;
    int s1 = *(int *)orig;
    baseelf_4();
    __asm__ volatile("b .Lcond_nt14_378c");
    do {
        baseelf_7();
        if (func_001e2b88(p) == 0) break;
        func_001e29a0(s1, p);
    __asm__ volatile(".Lcond_nt14_378c:");
    } while (func_001e37fc(p));
}
