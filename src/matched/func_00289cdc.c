extern char func_0028861c, func_00288848, func_002888b0, func_00288958;
extern char func_00288ab0, func_00288ae4, func_00289174, func_002891a4;
extern char func_00289548, func_002895bc, func_00289650, func_00289680;
extern char func_0028986C, func_00289938, func_00289AA0, func_00289abc;
extern char func_00289aec, func_00289bc8, func_00289C68, func_00289C88;
extern char func_00289CB0, func_00289c90;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);
extern void func_00288580(void *);
extern void func_00192204(int, int);

int func_00289cdc(void *p)
{
    char buf[0xEC0];
    func_00288580(buf + 0xD34);
    *(int *)(buf + 0xEBC) &= 0xFEFFFFFF;
    *(int *)(buf + 0xEBC) &= 0xFDFFFFFF;
    *(short *)(buf + 0xE38) = (short)(long)p;
    func_00192204((int)(short)(long)p, 7);
    *(int *)(buf + 4) &= ~2;
    baseelf_168(buf, buf, 0x9, &func_0028861c, &func_00288848,
                &func_002888b0, &func_00288958);
    baseelf_169(buf, &func_00288ab0, &func_00288ae4);
    baseelf_169(buf, &func_00289174, &func_002891a4);
    baseelf_169(buf, &func_00289548, &func_002895bc);
    baseelf_169(buf, &func_00289650, &func_00289680);
    baseelf_169(buf, &func_0028986C, &func_00289938);
    baseelf_169(buf, &func_00289AA0, &func_00289abc);
    baseelf_169(buf, &func_00289aec, &func_00289bc8);
    baseelf_169(buf, &func_00289C68, &func_00289C88);
    baseelf_169(buf, &func_00289c90, &func_00289CB0);
    baseelf_170(buf, 0);
    baseelf_171(buf);
    return 3;
}
