/* func_001e3650 : while the signed word at p+0xFA0 is non-zero, run
 * baseelf_7, test func_001e2b88 on the pointer loaded from D_007AF2D0 and,
 * when it succeeds, call func_001e29a0(D_00A504E0, q).  game ee-gcc 3.2 with
 * -O1 -G0 materialises both globals with lui/%lo and places the address of
 * D_00A504E0 in the branch delay slot of the loop guard. */
extern int D_007AF2D0;
extern char D_00A504E0[];
extern void baseelf_7(void);
extern int func_001e2b88(void *);
extern void func_001e29a0(char *, void *);
void func_001e3650(char *p)
{
    char *q = (char *)D_007AF2D0;
    while (*(int *)(p + 0xFA0) != 0) {
        baseelf_7();
        if (!func_001e2b88(q)) break;
        func_001e29a0(D_00A504E0, q);
    }
}
