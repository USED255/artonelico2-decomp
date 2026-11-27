/* manual_match_bm（R747，T5）：CRI 三段门控 + 字段写 + 三连调用。
 * 先 func_002ee510(a,b,&x) 取结果 r；r==0 直接返回 0，r==-1 返回 1，
 * 否则写 out[4]=r、按 x>0 写 out[7]=50*x、out[1]=&D_009D0938，
 * 再依次调用 func_002ee690/ee7d0/eee58 并返回 1。
 * 关键：D_009D0938 必须绝对寻址，per-source -G0 才把 %gp_rel 改为 lui/%lo（93.0%→100%）。
 * cri ee-gcc 2.96，-O2 -G0；objdiff 100% / 段干净 / 重定位一致。 */
extern int func_002ee510(int, int, int *);
extern void func_002ee690(int, int, int *);
extern void func_002ee7d0(int, int, int *);
extern void func_002eee58(int, int, int *);
extern int D_009D0938;

int func_002ee458(int a, int b, int *out)
{
    int x;
    int r = func_002ee510(a, b, &x);
    int v = 1;
    if (r == 0) return 0;
    out[4] = r;
    if (r == -1) return 1;
    if (x > 0) {
        v = 50 * x;
        out[7] = v;
    }
    out[1] = (int)&D_009D0938;
    func_002ee690(a, b, out);
    func_002ee7d0(a, b, out);
    func_002eee58(a, b, out);
    return 1;
}
