int func_002a1ee0(short *a)
{
    int count = 0;
    int i, j;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 15; j++) {
            if (a[i * 15 + j] != -1) {
                count++;
            }
        }
    }
    return count;
}
