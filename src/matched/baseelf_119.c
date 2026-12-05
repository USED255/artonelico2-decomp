/* 手工匹配：game ee-gcc 3.2 -Os；0x24 字节结构体初始化，零写入顺序按 retail 调度。 */
extern char D_003AE5E0[];
struct S {
    int a, b, c, d, e, f, g;
    short h, i;
    char j, k, l, m;
};
void baseelf_119(struct S *p) {
    p->a = (int)D_003AE5E0;
    p->b = 0x7000;
    p->c = 0x7680;
    p->d = 0x800;
    p->e = 0x800;
    p->f = 0x7000;
    p->g = 0x7680;
    p->h = 0;
    p->j = 0;
    p->k = 0;
    p->i = 0;
    p->l = 0;
    p->m = 1;
}
