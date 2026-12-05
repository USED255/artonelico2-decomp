/* func_00266670 : initialise D_00A504E0 via baseelf_87, call
 * func_0010dcd8(p,0,1,1,0,0,0,0), then test D_00C0C840 with func_00153600 and
 * conditionally tail-forward it to func_002666e8.  Passing the globals directly
 * (instead of through a local pointer) lets game ee-gcc 3.2 keep each address
 * in s0 with lui/addiu; objdiff 100%, default flags, section-clean. */
extern char D_00A504E0[], D_00C0C840[];
extern void baseelf_87(char *);
extern void func_0010dcd8(char *, int, int, int, int, int, int, int);
extern int func_00153600(char *);
extern void func_002666e8(char *);

void func_00266670(void)
{
    baseelf_87(D_00A504E0);
    func_0010dcd8(D_00A504E0, 0, 1, 1, 0, 0, 0, 0);
    if (func_00153600(D_00C0C840)) func_002666e8(D_00C0C840);
}
