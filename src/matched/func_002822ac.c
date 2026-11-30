typedef unsigned long long u64;
typedef unsigned char u8;
extern char func_00281604, D_002818F4, func_0028199c, func_00281a4c;
extern char func_00281BEC, func_00281c38, func_00281DC8, func_00281e1c;
extern char func_00282184, func_002820B4;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);

int func_002822ac(void *p, int a1)
{
    char buf[0x13A0];
    *(short *)(buf + 0x138A) = (short)(long)p;
    long long b = (u8)a1;
    *(u64 *)(buf + 0x1390) = (*(u64 *)(buf + 0x1390) & ~(0xFULL << 32)) |
                             (((u64)b & 0xFULL) << 32);
    *(u64 *)buf &= ~(1ULL << 33);
    baseelf_168(buf, buf, 3, &func_00281604, &D_002818F4,
                &func_0028199c, &func_00281a4c);
    baseelf_169(buf, &func_00281BEC, &func_00281c38);
    baseelf_169(buf, &func_00281DC8, &func_00281e1c);
    baseelf_169(buf, &func_002820B4, &func_00282184);
    baseelf_170(buf, 0);
    baseelf_171(buf);
    return 0;
}
