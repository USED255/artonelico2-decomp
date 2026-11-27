/* 条件尾调 + 三连调用包装：守卫后按状态字段连续三次 5 参调用，第三次尾跳。
 * manual_match_ax：ee-gcc 2.96（cri）默认 -O2，objdiff 100%、段干净、重定位一致。 */
struct S { char pad[0x48]; int f48; char pad2[0x14]; int f60; };
extern int func_002efef8(struct S *);
extern int func_002efcd8(int, int);
extern void func_00300398(struct S *, int, int, int, int);

void func_002fba50(struct S *p, int b, int c, int d, int e)
{
    if (func_002efef8(p)) {
        func_002efcd8(0, 0xFF00013C);
        return;
    }
    if (p->f48 == 1) return;
    p->f60 = 1;
    func_00300398(p, 1, 5, 0, 0);
    func_00300398(p, 2, 5, 0, 0);
    func_00300398(p, 3, 5, 0, 0);
}
