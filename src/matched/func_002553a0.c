typedef unsigned long long u64;
extern char func_00254fe0, func_00255034, func_00255060, func_002550c0;
extern char func_00255124, func_00255158, func_0025518c, func_00255218;
extern char func_00255270, func_002552a4, func_00255308, func_00255360;
extern char func_00255380;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);

void func_002553a0(void *p)
{
    char buf[0xF10];
    *(int *)(buf + 0x40C) = (int)(long)p;
    *(u64 *)buf &= ~(1ULL << 33);
    baseelf_168(buf, buf, 0x5, &func_00254fe0, &func_00255034,
                0, &func_00255060);
    baseelf_169(buf, &func_002550c0, &func_00255124);
    baseelf_169(buf, &func_00255158, &func_0025518c);
    baseelf_169(buf, &func_00255218, &func_00255270);
    baseelf_169(buf, &func_002552a4, &func_00255308);
    baseelf_169(buf, &func_00255360, &func_00255380);
    baseelf_170(buf, 0);
    baseelf_171(buf);
}
