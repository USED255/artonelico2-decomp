/* match-6000-nt14: near twin baseelf_45 (0.786); game -O1, objdiff 100% section-clean.
 * 同形簇第二个连中：把 func_001e37fc 换成 func_001e3838，其余模板不变。 */
extern int baseelf_4(void);
extern int baseelf_7(void);
extern int func_001e3838(void *);
extern int func_001e2b88(void *);
extern int func_001e29a0(int, void *);
void func_001e38a0(void *p)
{
    void *orig = *(void **)p;
    int s1 = *(int *)orig;
    baseelf_4();
    __asm__ volatile("b .Lcond_nt14_38a0");
    do {
        baseelf_7();
        if (func_001e2b88(p) == 0) break;
        func_001e29a0(s1, p);
    __asm__ volatile(".Lcond_nt14_38a0:");
    } while (func_001e3838(p));
}
