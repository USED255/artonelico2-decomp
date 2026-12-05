/* Stack-local callback family sibling. */
extern char func_0024c8d0, func_0024ca20, func_0024ca4c, func_0024cbc4;
extern char func_0024CCBC, func_0024cdb8, func_0024ce00, func_0024ce4c;
extern char func_0024ce90, func_0024cec4, func_0024cf0c, func_0024d070;
extern char func_0024D194, func_0024d1e0, func_0024d228, func_0024d388;
extern char func_0024D4B8, func_0024d578, func_0024d5c0, func_0024d730;
extern char func_0024D7C4, func_0024d860, func_0024d8a8, func_0024DAB4;
extern char func_0024dafc, func_0024db88, func_0024dbd0, func_0024dc14;
extern char func_0024DD24, func_0024ddf8, func_0024de40, func_0024df10;
extern char func_0024df58, func_0024e04c, func_0024e0b0, func_0024e110;
extern char func_0024e158, func_0024E1C0;
extern void baseelf_168(void *, void *, int, void *, void *, void *, void *);
extern void baseelf_169(void *, void *, void *);
extern void baseelf_170(void *, int);
extern void baseelf_171(void *);

void func_0024e1e8(void *p)
{
    char buf[0xBF0];
    *(short *)(buf + 0x40C) = (short)(long)p;
    *(int *)(buf + 4) |= 2;
    baseelf_168(buf, buf, 0x11, &func_0024c8d0, &func_0024ca20,
                &func_0024ca4c, &func_0024cbc4);
    baseelf_169(buf, &func_0024CCBC, &func_0024cdb8);
    baseelf_169(buf, &func_0024ce00, &func_0024ce4c);
    baseelf_169(buf, &func_0024ce90, &func_0024cec4);
    baseelf_169(buf, &func_0024cf0c, &func_0024d070);
    baseelf_169(buf, &func_0024D194, &func_0024d1e0);
    baseelf_169(buf, &func_0024d228, &func_0024d388);
    baseelf_169(buf, &func_0024D4B8, &func_0024d578);
    baseelf_169(buf, &func_0024d5c0, &func_0024d730);
    baseelf_169(buf, &func_0024D7C4, &func_0024d860);
    baseelf_169(buf, &func_0024d8a8, &func_0024DAB4);
    baseelf_169(buf, &func_0024dafc, &func_0024db88);
    baseelf_169(buf, &func_0024dbd0, &func_0024dc14);
    baseelf_169(buf, &func_0024DD24, &func_0024ddf8);
    baseelf_169(buf, &func_0024de40, &func_0024df10);
    baseelf_169(buf, &func_0024df58, &func_0024e04c);
    baseelf_169(buf, &func_0024e0b0, &func_0024e110);
    baseelf_169(buf, &func_0024e158, &func_0024E1C0);
    baseelf_170(buf, 0);
    baseelf_171(buf);
}
