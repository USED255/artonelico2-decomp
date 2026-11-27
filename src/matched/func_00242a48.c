/* manual-match batch W — objdiff 100%, section-clean (game ee-gcc 3.2, -Os). */
/* twin of func_002429e4: multi-field store, tail zero stores permuted to pcbda. */
void func_00242a48(void *p)
{
    int a = *(int *)((char *)p + 0x4C);
    int b = *(int *)((char *)p + 0x50);
    unsigned char c = *(unsigned char *)((char *)p + 0x2C);
    *(int *)((char *)p + 0x48) = 0xA;
    *(short *)((char *)p + 0x2) = 2;
    *(char *)((char *)p + 0x29) = c;
    *(int *)((char *)p + 0x54) = a << 4;
    *(short *)((char *)p + 0x0) = 1;
    *(int *)((char *)p + 0x58) = b << 4;
    *(int *)((char *)p + 0x38) = a;
    *(char *)((char *)p + 0x2A) = 0x10;
    *(int *)((char *)p + 0x3C) = b;
    *(int *)((char *)p + 0x60) = 0;
    *(int *)((char *)p + 0x40) = 0x168;
    *(int *)((char *)p + 0x5C) = 0x1680;
    *(int *)((char *)p + 0x44) = 0;
}