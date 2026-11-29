typedef unsigned long long u64;
extern char func_00285A68, func_00285c54, func_00285c90, func_00285cf0;
extern char func_00285ddc, func_00285e20, func_00285f28, func_00285ef0;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);
extern short func_0027261c(void *);

short func_0028604c(void *p)
{
    char buf[0x25C0];
    *(int *)(buf + 0x424) = (int)(long)p;
    *(short *)(buf + 0x2560) = func_0027261c(p);
    *(u64 *)buf &= ~(1ULL << 33);
    baseelf_168(buf, buf, 2, &func_00285A68, &func_00285c54,
                &func_00285c90, &func_00285cf0);
    baseelf_169(buf, &func_00285ddc, &func_00285e20);
    baseelf_169(buf, &func_00285ef0, &func_00285f28);
    baseelf_170(buf, 0);
    short r = *(short *)(buf + 0x2560);
    baseelf_171(buf);
    return r;
}
