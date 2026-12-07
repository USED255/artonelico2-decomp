int func_001915e8(int);
int func_0027c114(void *arg) {
    char *p = (char *)arg;
    if (*(signed char *)(p + 0x902) != 0) {
        short x = *(short *)(p + 0x8FC);
        unsigned short y = *(unsigned short *)(p + 0x8FE);
        return func_001915e8(*(short *)(p + 0x82E + (x * 4 + (y & 7)) * 2));
    } else {
        short x = *(short *)(p + 0x8FC);
        return *(short *)(p + 0x8CE + x * 2);
    }
}
