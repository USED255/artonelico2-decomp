/* stack-family sibling of func_00270bfc */
typedef unsigned long long u64;
extern char func_002381b0, func_00238224, func_0023825c, func_002382c0;
extern char func_0023834C, func_00238354, func_00238378, func_002383a8;
extern char func_00238424, func_0023843c, func_002384B8, func_002384C0;
extern char func_00238508, func_00238520, func_0023859C, func_002385A4;
extern char func_002385c8, func_00238620;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);

void func_00238638(void)
{
    char buf[0x580];
    *(u64 *)buf |= (1ULL << 33);
    baseelf_168(buf, buf, 0x7, &func_002381b0, &func_00238224,
                &func_0023825c, &func_002382c0);
    baseelf_169(buf, &func_0023834C, &func_00238354);
    baseelf_169(buf, &func_00238378, &func_002383a8);
    baseelf_169(buf, &func_00238424, &func_0023843c);
    baseelf_169(buf, &func_002384B8, &func_002384C0);
    baseelf_169(buf, &func_00238508, &func_00238520);
    baseelf_169(buf, &func_0023859C, &func_002385A4);
    baseelf_169(buf, &func_002385c8, &func_00238620);
    baseelf_170(buf, 0);
    baseelf_171(buf);
}
