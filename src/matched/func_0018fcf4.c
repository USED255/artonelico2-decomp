/* func_0018fcf4 : iterate i over the signed-byte limit D_00BB8958, mapping
 * each i through func_0018f6b0 and feeding the result to func_0018e014;
 * return 0 on the first zero result, otherwise 1 (also when the limit is
 * non-positive).  game ee-gcc 3.2 with -Os keeps the result in t7 and reloads
 * the limit byte in the loop exactly as the retail code does. */
extern signed char D_00BB8958;
extern int func_0018f6b0(int);
extern int func_0018e014(int);

int func_0018fcf4(void)
{
    int i;
    for (i = 0; i < D_00BB8958; i++) {
        if (func_0018e014(func_0018f6b0(i)) == 0) return 0;
    }
    return 1;
}
