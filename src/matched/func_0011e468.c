void func_0011e468(char *p, int a1)
{
    int i = 0;
    if (*(int *)p == 0)
        return;
    do {
        *(short *)(p + i * 0x30 + 8) = a1;
        i++;
    } while (*(int *)(p + i * 0x30) != 0);
}
