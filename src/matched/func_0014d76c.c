/* match-6000-nt33: two 2-iteration call loops with int/struct-field offsets 0 and 8; game -Os. */
extern char D_00AF29D0[];
struct T { char pad[8]; int b; };
extern void func_00326f30(int);
void func_0014d76c(void)
{
    int i;
    for (i = 0; i < 2; i++) func_00326f30(*(int *)(D_00AF29D0 + i * 4));
    for (i = 0; i < 2; i++) func_00326f30(((struct T *)(D_00AF29D0 + i * 4))->b);
}
