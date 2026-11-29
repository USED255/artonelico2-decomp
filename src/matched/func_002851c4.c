typedef unsigned long long u64;
extern char func_00284388, func_00284520, func_00284588, func_00284640;
extern char func_002847dc, func_002848b0, func_00284CC0, D_00284F84;
extern char func_00285198, D_00285190;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);

int func_002851c4(void)
{
    char buf[0xD10];
    *(u64 *)buf &= ~(1ULL << 33);
    baseelf_168(buf, buf, 3, &func_00284388, &func_00284520,
                &func_00284588, &func_00284640);
    baseelf_169(buf, &func_002847dc, &func_002848b0);
    baseelf_169(buf, &func_00284CC0, &D_00284F84);
    baseelf_169(buf, &D_00285190, &func_00285198);
    baseelf_170(buf, 0);
    baseelf_171(buf);
    return 0;
}
