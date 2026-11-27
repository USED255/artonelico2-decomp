/* Manual match (match-6000-q): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * default flags. The sibling record at p+0x48 is read into an int at +0x14 and a
 * half-scaled int at +0x20 (struct-member offsets, not raw pointers); its two
 * fields feed the 5-arg call, and p+8 survives across the jal in s0. */
extern int func_0032c120(void *, int, int, int, int);
extern void func_0032c1b0(void *);

struct B {
    int f0;
    char pad[0x10];
    int f14;
    char pad2[8];
    int f20;
};

void func_0031a7b8(char *p, int x)
{
    struct B *q = (struct B *)(p + 0x48);
    void *t = *(void **)(p + 8);
    func_0032c120(t, q->f0, x, q->f14 + (q->f20 << 1), 0);
    func_0032c1b0(t);
}
