/* 内层 do-while + 外层十次守卫；调用实参顺序 (全局, p, mask)。
 * manual_match_ax：ee-gcc 3.2（game）-Os，objdiff 100%、段干净、重定位一致。 */
typedef unsigned short u16;
extern int D_009E3CC0;
extern int D_00585544;
extern int func_002cad60(int, void *, int);
extern int func_0013cb38(void);

int func_0013d7a8(void *p, int a, int b, int c, int d)
{
    int mask = (a | (b << 1) | (c << 3)) & 0xFFFF;
    int i, r;
    for (i = 0; i < 10; i++) {
        do {
            r = func_002cad60(D_009E3CC0, p, mask);
            D_00585544 = r;
        } while ((u16)r != 0);
        if (func_0013cb38() >= 0) break;
        if ((u16)D_00585544 != 0x2F) break;
    }
    return D_00585544;
}
