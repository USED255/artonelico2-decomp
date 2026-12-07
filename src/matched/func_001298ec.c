int func_001298ec(int a0, int a1) {
    unsigned char *base = *(unsigned char **)(a0 + 8);
    int result = 0;
    int i = 0;
    if (*(unsigned char *)(a1 * 20 + (int)base) != 0) {
        do {
            unsigned char *p = (unsigned char *)(a1 * 20 + (int)base);
            result += *(unsigned short *)(*(int *)(p + 4) + i * 10 + 2);
            i++;
        } while (i < *(unsigned char *)(a1 * 20 + (int)base));
    }
    return result;
}
