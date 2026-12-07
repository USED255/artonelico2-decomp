extern void func_00275208(void *p, int a, int b);
extern int func_0011a200(void *p);
struct G { char pad[0x404]; short f404; short f406; };
extern struct G D_0054AA00;
extern char D_003C2978[];
extern char D_003C2E88[];
void func_00275194(void *p)
{
    unsigned short tmp; int m; int hi; int lo;
    hi = D_0054AA00.f406; lo = D_0054AA00.f404;
    func_00275208(p, lo, hi);
    func_0011a200(D_003C2978);
    func_0011a200(D_003C2E88);
    m = -1;
    *(short *)((char *)p + 0x620) = 0;
    *(unsigned char *)((char *)p + 0x626) = m;
    *(short *)((char *)p + 0x61E) = m;
    tmp = *(unsigned short *)((char *)p + 0x626);
    *(unsigned char *)((char *)p + 0x624) = m;
    *(short *)((char *)p + 0x622) = 0;
    *(unsigned short *)((char *)p + 0x626) = tmp | 0x100;
    *(short *)((char *)p + 0x61C) = 0;
}
