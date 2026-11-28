/* match-6000-nt32: do-while record loop clone of func_00265408 (two short stores, int params); game -Os. */
extern void *baseelf_16(int);
void func_0026546c(int *arg0, int arg1, int arg2)
{
    int *ptr = arg0;
    int cnt = 9;
    do {
        int v = *ptr;
        ptr += 16;
        if (v != -1) {
            char *p = baseelf_16(v);
            *(short *)((char *)p + 0x18C) = arg1;
            *(short *)((char *)p + 0x18E) = arg2;
        }
        cnt--;
    } while (cnt >= 0);
}
