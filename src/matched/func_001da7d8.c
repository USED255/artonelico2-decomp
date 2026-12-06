struct S { short a; signed char b; unsigned char c; };
extern struct S D_00BFCC68[];
extern short D_00BFD068[];
void func_001da7d8(void) {
    int i; i = 0;
    do {
        int idx = i;
        struct S *p = &D_00BFCC68[idx];
        unsigned short v = *(unsigned short *)&p->b;
        short *q = &D_00BFD068[idx];
        i = idx + 1;
        *q = 0;
        *(unsigned short *)&p->b = v | 0x1F00;
        p->a = -1;
        p->b = -1;
    } while (i < 0x100);
}
