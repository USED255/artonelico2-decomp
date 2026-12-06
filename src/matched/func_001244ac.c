extern void func_001248a0(void *p, int q);
extern int D_003AE8B0;
void func_001244ac(void *p)
{
    int t;
    func_001248a0(p, (int)&D_003AE8B0);
    t = *(int *)((char *)p + 0x34);
    t &= -0x301;
    *(int *)((char *)p + 0x10) = 0;
    t &= -0xC01;
    *(int *)((char *)p + 0x14) = 0;
    *(int *)((char *)p + 0x18) = 0;
    t &= -0x3001;
    *(int *)((char *)p + 0x1C) = 0;
    *(int *)((char *)p + 0x20) = 0;
    t &= 0xFFFF3FFF;
    *(int *)((char *)p + 0x24) = 0;
    *(int *)((char *)p + 0x28) = 0;
    *(int *)((char *)p + 0x34) = t;
    *(int *)((char *)p + 0x2C) = 0;
    *(unsigned char *)((char *)p + 0x34) = 0;
    *(int *)((char *)p + 0x38) = 0;
    *(int *)((char *)p + 0x3C) = 0;
    *(int *)((char *)p + 0x40) = 0;
    *(int *)((char *)p + 0x44) = 0;
}
