/* stack-family cascade: func_00270bfc */
extern char func_00270130;
extern char func_002702b8;
extern char func_002702d8;
extern char func_00270468;
extern char func_0027060C;
extern char func_0027067c;
extern char func_002706ac;
extern char func_0027077c;
extern char func_002707bc;
extern char func_00270824;
extern char func_002708B8;
extern char func_002708c0;
extern char func_0027094c;
extern char func_0027096c;
extern char func_002709b8;
extern char func_00270a30;
extern char func_00270ba8;
extern char func_00270B88;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);

short func_00270bfc(void *p, int a1)
{
    char buf[0x9a0];
    *(int *)(buf + 0x4) &= ~2;
    baseelf_168(buf, buf, 0x7, &func_00270130, &func_002702b8, &func_002702d8, &func_00270468);
    baseelf_169(buf, &func_0027060C, &func_0027067c);
    baseelf_169(buf, &func_002706ac, &func_0027077c);
    baseelf_169(buf, &func_002707bc, &func_00270824);
    baseelf_169(buf, &func_002708B8, &func_002708c0);
    baseelf_169(buf, &func_0027094c, &func_0027096c);
    baseelf_169(buf, &func_002709b8, &func_00270a30);
    baseelf_169(buf, &func_00270B88, &func_00270ba8);
    baseelf_170(buf, 1);
    baseelf_171(buf);
    return *(short *)(buf + 0x986);
}
