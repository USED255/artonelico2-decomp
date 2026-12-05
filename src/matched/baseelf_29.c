/* match-6000-nt16: near twin func_001686f4 (0.783); 7-arg short-field packer + byte guard. */
extern int func_001f3c90(void *);
void baseelf_29(void *p, int a, int b, int c, int d, int e, int f)
{
    *(char *)((char *)p + 0x25) = 1;
    char *q = (char *)p + 0x28;
    func_001f3c90(q);
    *(short *)((char *)p + 0x28) = 0xB;
    *(short *)(q + 0x2) = (short)a;
    *(short *)(q + 0x4) = (short)b;
    *(short *)(q + 0x6) = (short)c;
    *(short *)(q + 0x8) = (short)d;
    *(char *)(q + 0xA) = 1;
}
