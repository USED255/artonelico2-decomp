/* manual-match batch Z — objdiff 100%, section-clean (cri ee-gcc 2.96, default flags). */
/* twin func_002de260：分层偏移 (p+idx*116) 先取结构体成员地址再读两字；cri 默认参数命中. */
struct Inner { int f0; int f4; };
struct Outer { char pad[0x13A8]; struct Inner inner; };
extern void func_002eff98(void *);
extern void func_002effb0(void *);

void func_002ed2a0(struct Outer *p, int idx, int *o1, int *o2) {
    char buf[0x10];
    struct Inner *q = &((struct Outer *)((char *)p + idx * 116))->inner;
    func_002eff98(buf);
    *o1 = q->f0;
    *o2 = q->f4;
    func_002effb0(buf);
}
