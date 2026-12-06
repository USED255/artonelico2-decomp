extern char D_00BC6790[];
extern int func_001b3c6c(int);
extern void func_001c4cfc(int, short);
void func_001b3ce0(void) {
    int i;
    for (i = 0; i < 0x80; i++) {
        char *p = (char *)((i * 4) + (int)D_00BC6790) + 0x2070;
        int x = *(int *)(p + 8);
        if (x && func_001b3c6c(x) == 1) func_001c4cfc(*(int *)(p + 8), *(short *)((char *)*(int *)(p + 8) + 0xEA));
    }
}
