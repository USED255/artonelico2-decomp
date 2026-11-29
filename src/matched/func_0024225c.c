/* Stack-local variant of the callback family (sibling of func_0023cbdc). */
extern char func_00240768, func_002407DC, func_002407E8, func_002407f8;
extern char func_00240908, func_00240960, func_002409a8, func_00240A3C;
extern char func_00240a68, func_00240ac0, func_00240B08, func_00240b10;
extern char func_00240cdc, func_00240D74, func_00240DA0, func_00240DA8;
extern char func_00240dc4, func_00240f38, func_00240FD0, D_002410F0;
extern char D_0024115C, D_00241378, D_00241418, func_00241470;
extern char func_0024149c, func_00241580, func_002415c8, func_00241730;
extern char func_002417F0, func_00241848, func_00241890, func_00241940;
extern char D_002419AC, func_00241a04, func_00241a4c, func_00241C54;
extern char D_00241D2C, func_00241dd0, func_00241e18, func_00241ef8;
extern char func_00241f40, func_002420ac, func_002421BC, func_00242214;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);

void func_0024225c(void *p)
{
    char buf[0x7DA0];
    *(int *)(buf + 4) |= 2;
    baseelf_168(buf, buf, 0x14, &func_00240768, &func_002407DC,
                &func_002407E8, &func_002407f8);
    *(short *)(buf + 0x7D94) = (short)(long)p;
    baseelf_169(buf, &func_00240908, &func_00240960);
    baseelf_169(buf, &func_002409a8, &func_00240A3C);
    baseelf_169(buf, &func_00240a68, &func_00240ac0);
    baseelf_169(buf, &func_00240B08, &func_00240b10);
    baseelf_169(buf, &func_00240cdc, &func_00240D74);
    baseelf_169(buf, &func_00240DA0, &func_00240DA8);
    baseelf_169(buf, &func_00240dc4, &func_00240f38);
    baseelf_169(buf, &func_00240FD0, &D_002410F0);
    baseelf_169(buf, &D_0024115C, &D_00241378);
    baseelf_169(buf, &D_00241418, &func_00241470);
    baseelf_169(buf, &func_0024149c, &func_00241580);
    baseelf_169(buf, &func_002415c8, &func_00241730);
    baseelf_169(buf, &func_002417F0, &func_00241848);
    baseelf_169(buf, &func_00241890, &func_00241940);
    baseelf_169(buf, &D_002419AC, &func_00241a04);
    baseelf_169(buf, &func_00241a4c, &func_00241C54);
    baseelf_169(buf, &D_00241D2C, &func_00241dd0);
    baseelf_169(buf, &func_00241e18, &func_00241ef8);
    baseelf_169(buf, &func_00241f40, &func_002420ac);
    baseelf_169(buf, &func_002421BC, &func_00242214);
    baseelf_170(buf, 0);
    baseelf_171(buf);
}
