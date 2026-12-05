void func_002ecb60(int p){
    int i = 2;
    do {
        i--;
        *(unsigned int *)p = 0;
        *(unsigned int *)(p + 4) = 0;
        *(unsigned int *)(p + 8) = 0;
        *(unsigned int *)(p + 12) = 0;
        p += 0x10;
    } while (i >= 0);
}
