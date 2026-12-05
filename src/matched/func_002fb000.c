/* func_002fb000 @ 0x002fb000 — CRI（ee-gcc 2.96，默认 -O2）100% 匹配。
 * 先 func_0030c828(p,0,0x2A)，再把结构体的 12 个字段清零，随后依次对
 * p+0x38/0x50/0x68/0x80 调用 func_002fb078，末次为尾调用。
 * objdiff 100%、段干净、.text 重定位集一致。 */
extern void func_0030c828(int, int, int);
extern void func_002fb078(char *);

void func_002fb000(int p) {
    char *q;
    func_0030c828(p, 0, 0x2A);
    *(int *)(p + 0x00) = 0;
    *(int *)(p + 0x04) = 0;
    *(int *)(p + 0x08) = 0;
    *(int *)(p + 0x0C) = 0;
    *(int *)(p + 0x10) = 0;
    q = (char *)p + 0x38;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0x1C) = 0;
    *(int *)(p + 0x20) = 0;
    *(int *)(p + 0x24) = 0;
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 0x2C) = 0;
    *(int *)(p + 0x30) = 0;
    func_002fb078(q);
    func_002fb078((char *)p + 0x50);
    func_002fb078((char *)p + 0x68);
    func_002fb078((char *)p + 0x80);
}
