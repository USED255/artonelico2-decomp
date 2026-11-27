/* match-6000-nt15: near twin func_001e378c (0.949); game -O1.
 * 同形簇：多一个第二参 q 保存到 s2，循环条件改调 func_001e36c0(q)。 */
extern int baseelf_4(void);
extern int baseelf_7(void);
extern int func_001e36c0(void *);
extern int func_001e2b88(void *);
extern int func_001e29a0(int, void *);
void func_001e3710(void *p, void *q)
{
    void *orig = *(void **)p;
    int s1 = *(int *)orig;
    baseelf_4();
    __asm__ volatile("b .Lcond_nt15_3710");
    do {
        baseelf_7();
        if (func_001e2b88(p) == 0) break;
        func_001e29a0(s1, p);
    __asm__ volatile(".Lcond_nt15_3710:");
    } while (func_001e36c0(q));
}
