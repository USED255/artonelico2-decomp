typedef int s32;
typedef short s16;
typedef unsigned int u32;
extern s32 func_001402c8(s16);
extern void func_00142000(s32, u32);
extern void func_00145d50(s32, u32);
void func_00195b8c(s32 p1, s32 p2, s32 p3) {
    /* CONSTRAINT: param_1 holds a local value consumed by this function; retail keeps it in $s3. Without the binding objdiff is 98.6%. No call crosses it. */
    register s32 param_1 asm("s3") = p1;
    /* CONSTRAINT: param_2 holds a local value consumed by this function; retail keeps it in $s2. Without the binding objdiff is 98.6%. No call crosses it. */
    register s32 param_2 asm("s2") = p2;
    /* CONSTRAINT: param_3 holds a local value consumed by this function; retail keeps it in $s4. Without the binding objdiff is 98.6%. No call crosses it. */
    register s32 param_3 asm("s4") = p3;
    /* CONSTRAINT: lVar4 holds a local value consumed by this function; retail keeps it in $s1. Without the binding objdiff is 98.6%. No call crosses it. */
    register s32 lVar4 asm("s1");
    /* CONSTRAINT: iVar1 holds a local value consumed by this function; retail keeps it in $s0. Without the binding objdiff is 98.6%. No call crosses it. */
    register s32 iVar1 asm("s0");
    s32 uVar2;
    s16 *psVar3;
    while (param_2 <= param_3) {
        iVar1 = 0x18;
        iVar1 *= param_2;
        lVar4 = -1;
        uVar2 = func_001402c8(*(s16 *)(iVar1 + *(s32 *)(param_1 + 4)));
        func_00142000(uVar2, *(u32 *)(iVar1 + *(s32 *)(param_1 + 4) + 4));
        psVar3 = (s16 *)(iVar1 + *(s32 *)(param_1 + 4));
        if (*psVar3 == 2) {
            switch (psVar3[8]) {
            case 0: lVar4 = 0; break;
            case 1: lVar4 = 1; break;
            case 2: lVar4 = 2; break;
            case 3: lVar4 = 3; break;
            case 4: lVar4 = 4; break;
            default: break;
            }
            if (lVar4 != -1)
                func_00145d50(lVar4, *(u32 *)(param_2 * 0x18 + *(s32 *)(param_1 + 4) + 8));
            param_2 = param_2 + 1;
        } else {
            param_2 = param_2 + 1;
        }
    }
}
