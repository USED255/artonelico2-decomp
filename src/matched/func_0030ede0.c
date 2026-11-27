/* manual_match_bj（R746，T5）：CRI 初始化链——8 连调用 + 字段写 + 函数指针回填。
 * 关键：返回 p 使编译器在尾部提前物化 daddu v0,s0（retail 的死拷贝），
 * 且尾部字段写按 0xD0/0xD8/0xDC/0xD4/0xE0/0xE4/0xE8 原序排列。
 * cri ee-gcc 2.96，默认 -O2（非默认编译器，已登记 compiler_map）。
 * objdiff 100% / 段干净 / 重定位一致（manual_match_bj）。 */
extern void func_0030c828(void *, int, int);
extern void func_0030eb48(void *);
extern void func_0030ee80(void *);
extern void func_0030ee98(void *);
extern void func_0030eec0(void *);
extern void func_0030caf0(void);
void *func_0030ede0(void *p)
{
    char *q = (char *)p;
    func_0030c828(q, 0, 0x40);
    *(int *)q = 2;
    func_0030eb48(q + 4);
    *(int *)(q + 0x10) = 2;
    func_0030ee80(q + 0x18);
    func_0030ee98(q + 0x28);
    func_0030ee98(q + 0x48);
    func_0030ee98(q + 0x68);
    func_0030ee98(q + 0x88);
    func_0030eec0(q + 0xA8);
    *(int *)(q + 0xD0) = 0;
    *(int *)(q + 0xD8) = 0;
    *(int *)(q + 0xDC) = 0;
    *(int *)(q + 0xD4) = (int)func_0030caf0;
    *(int *)(q + 0xE0) = 0;
    *(int *)(q + 0xE4) = 0;
    *(int *)(q + 0xE8) = 0;
    return p;
}
