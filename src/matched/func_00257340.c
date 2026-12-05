typedef unsigned long long u64;
extern char func_002564DC, func_00256640, func_00256660, func_00256ACC;
extern char func_00256d84, func_00257018, func_00257190, func_002572D0;
extern char func_00257320;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);
extern int func_00255894(void *);
extern int func_002558b0(void *);

void func_00257340(void *p)
{
    char buf[0x3A20];
    *(int *)(buf + 0xA3C) = (int)(long)p;
    *(int *)(buf + 0xA40) = func_00255894(p);
    *(int *)(buf + 0xA44) = func_002558b0(p);
    *(int *)(buf + 0x3A10) = 0;
    *(u64 *)buf &= ~(1ULL << 33);
    baseelf_168(buf, buf, 3, &func_002564DC, &func_00256640, 0, &func_00256660);
    baseelf_169(buf, &func_00256ACC, &func_00256d84);
    baseelf_169(buf, &func_00257018, &func_00257190);
    baseelf_169(buf, &func_002572D0, &func_00257320);
    baseelf_170(buf, 0);
    baseelf_171(buf);
}
