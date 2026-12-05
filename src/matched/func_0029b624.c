/* func_0029b624 : 9x3 table halfword dispatch loop */
extern short D_00802758[];
extern void func_00137998(int);

void func_0029b624(void)
{
    int i, j;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 3; j++) {
            func_00137998(D_00802758[i * 3 + j]);
        }
    }
}
