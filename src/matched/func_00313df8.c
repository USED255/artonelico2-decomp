/* manual-match batch Z — objdiff 100%, section-clean (cri ee-gcc 2.96, -Os -G0). */
/* 同 func_0030c900 模板：守卫失败尾调 func_00313ee8，成功则 p+4 连写两字；cri -Os -G0 命中. */
extern int func_00313c88(void *);
extern int func_00313ee8(int, int);

int func_00313df8(char *p, int a, int b, int c) {
    if (func_00313c88(p)) return func_00313ee8(0, 0xFF030203);
    p += 4;
    *(int *)p = a;
    *(int *)(p + 4) = b;
    return 0;
}
