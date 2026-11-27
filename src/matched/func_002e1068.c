/* manual-match batch Z — objdiff 100%, section-clean (cri ee-gcc 2.96, -Os). */
/* 两次调用：func_002e5f38 透传四参 → 字段 0x50 二选一 → func_002e6ee8 → 两出参写回；cri -Os 命中. */
struct S { char pad[0x50]; int f50; int f54; int f58; };
extern int func_002e5f38();
extern int func_002e6ee8();

void func_002e1068(void *p, struct S *q, int c, int d) {
    int x, y;
    int r = func_002e5f38(p, q, c, d);
    if (r == 1) q->f50 = 2; else q->f50 = 1;
    func_002e6ee8(p, q, &x, &y);
    q->f54 = x;
    q->f58 = y;
}
