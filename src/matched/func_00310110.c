/* match-6000-nt50: cri -O2, guard + void-return field check + error tail. Genuine C; objdiff 100.00000%, defined, section-clean, relocs match. */
extern int func_00312820(void *);
extern int func_0030fe60(int, int);
extern void func_00312b20(void *);
void func_00310110(void *p)
{
    if (func_00312820(p)) { func_0030fe60(0, 0xFF030211); return; }
    *(int *)((char *)p + 0x428) = 1;
    if (*(int *)((char *)p + 0x37C) != 2) goto done;
    func_00312b20(p);
done:
    return;
}
