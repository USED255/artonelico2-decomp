/* manual_match_bo: 六项前提门（D_00832BF8/D_00832BF0/计数器）后释放两组全局并
 * 连发六个初始化调用；ee-gcc 2.96（CRI）需 -G0（lui/%lo 绝对寻址）与
 * -fno-optimize-sibling-calls（保留 jal）；objdiff 100%、段干净。 */
extern int iopsmem_14(int);
extern int func_00334148(int);
extern void func_00339140(void);
extern void func_00339a18(void);
extern void func_00334430(void);
extern void func_0033e070(void);
extern void func_0033dcd0(void);
extern int D_00832BF8, D_00832BF0, D_00832C3C, D_00832C0C, D_00832C44, D_00835690;

void func_00339db8(void) {
    if ((D_00832BF8 != 1 || D_00832BF0 > 0) && --D_00832C3C == 0) {
        iopsmem_14(D_00832C0C);
        D_00832C0C = 0;
        func_00334148(D_00835690);
        D_00835690 = 0;
        iopsmem_14(D_00832C44);
        D_00832C44 = 0;
        func_00339140();
        func_00339a18();
        func_00334430();
        func_0033e070();
        func_0033dcd0();
    }
}
