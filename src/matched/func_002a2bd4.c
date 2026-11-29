typedef unsigned long long u64;
extern char func_002A20FC, func_002a2220, func_002A2254, func_002a225c;
extern char func_002a23d0, func_002A2448, func_002a246c, func_002a24a8;
extern char func_002A2570, func_002a2800, func_002A29E0, func_002a2a70;
extern char func_002a2ac0, func_002a2ae4, func_002a2afc, func_002A2B1C;
extern char func_002a2b3c, func_002A2B74, func_002A2BBC, func_002a2b8c;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);
extern void func_002479a8(void);
extern void func_00247a34(void);
extern void func_00247a80(void);
extern void func_002479e8(void);

void func_002a2bd4(void)
{
    char buf[0x1940];
    func_002479a8();
    func_00247a34();
    *(u64 *)buf &= ~(1ULL << 33);
    baseelf_168(buf, buf, 0x8, &func_002A20FC, &func_002a2220,
                &func_002A2254, &func_002a225c);
    baseelf_169(buf, &func_002a23d0, &func_002A2448);
    baseelf_169(buf, &func_002a246c, &func_002a24a8);
    baseelf_169(buf, &func_002A2570, &func_002a2800);
    baseelf_169(buf, &func_002A29E0, &func_002a2a70);
    baseelf_169(buf, &func_002a2ac0, &func_002a2ae4);
    baseelf_169(buf, &func_002a2afc, &func_002A2B1C);
    baseelf_169(buf, &func_002a2b3c, &func_002A2B74);
    baseelf_169(buf, &func_002a2b8c, &func_002A2BBC);
    baseelf_170(buf, 0);
    baseelf_171(buf);
    func_00247a80();
    func_002479e8();
}
