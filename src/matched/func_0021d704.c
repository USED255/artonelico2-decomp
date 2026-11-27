/* manual_match_bm（R747，T5）：嵌套守卫 + 表基址 + 半字标志 + 尾部门控。
 * baseelf_16(*p,a1) 取句柄 r；r->0x14A 半字非 0 时算 (h^2)!=0 作第二参，
 * 以 D_007AF2D0 + 0xBE3B0 为基址调 func_001fdb38；随后 func_0021b9cc、
 * p[5] 自增、func_001e4030(0xE) 的 movn 回写，只有 p[5]!=v 时才 return，
 * 相等才落入 func_0021d5f8 调用块（目标 bne 跳过调用）。
 * 关键：基址常量 0xBE3B0（非 0xBE380）、flag 用 (h^2)!=0、末段用正向早退。
 * game ee-gcc 3.2，-O1；objdiff 100% / 段干净 / 重定位一致。 */
extern int D_007AF2D0;
extern int baseelf_16(), func_001fdb38(), func_0021b9cc(), func_001e4030(), func_0021d5f8();

void func_0021d704(char *p, int a1)
{
    int r, flag, v, r2, base;
    short h;
    if (p[1] == -1) return;
    r = baseelf_16(*(char *)p, a1);
    if (r == 0) return;
    base = D_007AF2D0 + 0xBE3B0;
    flag = 0;
    h = *(short *)(r + 0x14A);
    if (h != 0) flag = (h ^ 2) != 0;
    func_001fdb38(base, flag, r);
    func_0021b9cc(p, a1);
    p[5] = p[5] + 1;
    v = p[6];
    r2 = func_001e4030(0xE);
    if (r2 > 0) v = r2;
    if (p[5] != v) return;
    func_0021d5f8(p);
}
