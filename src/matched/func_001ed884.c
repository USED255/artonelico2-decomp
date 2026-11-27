extern int func_001ed220(void *);

int func_001ed884(void *p)
{
    int r = 0;
    if (func_001ed220((char *)p + 0x870)) {
        r = 1;
    } else {
        int v = func_001ed220((char *)p + 0x8B0);
        if (v == 0) {
            r = 0;
            __asm__ volatile("");
        } else {
            r = 1;
            __asm__ volatile("");
        }
    }
    return r;
}
