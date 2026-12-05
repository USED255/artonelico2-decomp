/* Stack-local callback family sibling of func_0024225c. */
extern char func_002367CC, func_00236930, func_0023697c, func_00236a00;
extern char func_00236BA4, func_00236BAC, func_00236bc8, func_00236DA0;
extern char D_00236E3C, D_00236F10, D_00236F74, func_0023708c;
extern char func_002370d4, func_00237108, func_00237150, func_0023733C;
extern char func_00237384, func_002373b8, func_0023743C, func_002374d4;
extern char func_00237540, func_002375c0, func_00237608, func_002376c4;
extern char func_0023770C, func_00237714, D_0023774C, func_002377a4;
extern char func_00237800, func_00237874, func_002378bc, func_002378f4;
extern char func_0023793c, func_00237adc, func_00237B68, func_00237c00;
extern char func_00237c6c, func_00237cb8, func_00237d00, func_00237d34;
extern char func_00237dfc, func_00237d7c;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, void *);
extern void baseelf_171(void *);

short func_00237e40(void *p, int a1)
{
    char buf[0x28A0];
    *(short *)(buf + 0x162C) = a1;
    *(int *)(buf + 4) |= 2;
    baseelf_168(buf, buf, 0x13, &func_002367CC, &func_00236930,
                &func_0023697c, &func_00236a00);
    baseelf_169(buf, &func_00236BA4, &func_00236BAC);
    baseelf_169(buf, &func_00236bc8, &func_00236DA0);
    baseelf_169(buf, &D_00236E3C, &D_00236F10);
    baseelf_169(buf, &D_00236F74, &func_0023708c);
    baseelf_169(buf, &func_002370d4, &func_00237108);
    baseelf_169(buf, &func_00237150, &func_0023733C);
    baseelf_169(buf, &func_00237384, &func_002373b8);
    baseelf_169(buf, &func_0023743C, &func_002374d4);
    baseelf_169(buf, &func_00237540, &func_002375c0);
    baseelf_169(buf, &func_00237608, &func_002376c4);
    baseelf_169(buf, &func_0023770C, &func_00237714);
    baseelf_169(buf, &D_0023774C, &func_002377a4 + 0x14);
    baseelf_169(buf, &func_00237800, &func_00237874);
    baseelf_169(buf, &func_002378bc, &func_002378f4);
    baseelf_169(buf, &func_0023793c, &func_00237adc);
    baseelf_169(buf, &func_00237B68, &func_00237c00);
    baseelf_169(buf, &func_00237c6c, &func_00237cb8);
    baseelf_169(buf, &func_00237d00, &func_00237d34);
    baseelf_169(buf, &func_00237d7c, &func_00237dfc);
    baseelf_170(buf, p);
    baseelf_171(buf);
    return *(short *)(buf + 0x162E);
}
