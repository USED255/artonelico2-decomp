extern char func_001DB894, func_001db92c, func_001db940, func_001db980;
extern char func_001DB9FC, func_001DBA04, func_001DBA20, func_001dba28;
extern char func_001DBAE4, func_001DBAFC, func_001DBB04, D_001DBBB4;
extern char func_001dbbe8, func_001DBCE0, func_001DBCFC, func_001DBD04;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);
extern int func_001dd934(void);
extern int func_001dd9a8(void);
extern int func_001dc708(void);
extern void func_001dd9e4(void);
extern void func_001dd968(void);

void func_001dbd38(void)
{
    char buf[0x470];
    func_001dd934();
    func_001dd9a8();
    *(int *)(buf + 4) |= 2;
    baseelf_168(buf, buf, 0x6, &func_001DB894, &func_001db92c,
                &func_001db940, &func_001db980);
    baseelf_169(buf, &func_001DB9FC, &func_001DBA04);
    baseelf_169(buf, &func_001DBA20, &func_001dba28);
    baseelf_169(buf, &func_001DBAE4, &func_001DBAFC);
    baseelf_169(buf, &func_001DBB04, &D_001DBBB4);
    baseelf_169(buf, &func_001dbbe8, &func_001DBCE0);
    baseelf_169(buf, &func_001DBCFC, &func_001DBD04);
    if (func_001dc708()) baseelf_170(buf, 0);
    baseelf_171(buf);
    func_001dd9e4();
    func_001dd968();
}
