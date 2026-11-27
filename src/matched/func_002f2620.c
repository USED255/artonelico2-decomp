/* 双调用守卫 + 条件尾跳：失败路径带 5 参尾跳，成功路径转发字段并清返回值。
 * manual_match_ax：ee-gcc 2.96（cri）默认 -O2，objdiff 100%、段干净、重定位一致。 */
struct S { char pad[0x2030]; int *q; };
extern int func_002efef8(struct S *);
extern int func_002efcd8(int, int, int, int, int);
extern int func_00310420(int, int, int, int, int);

int func_002f2620(struct S *p, int b, int c, int d, int e)
{
    if (func_002efef8(p)) return func_002efcd8(0, 0xFF000184, c, d, e);
    func_00310420(*p->q, b, c, d, e);
    return 0;
}
