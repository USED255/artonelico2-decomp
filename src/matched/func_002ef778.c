/* func_002ef778 @ 0x002EF778 (148 B, cri) : build four callbacks bound to (a, b). */
extern int func_002ef9e0(void *, void *, void *);
extern void func_003022e0(void);
extern void func_00302338(void);
extern void func_00302390(void);
extern void func_003023e8(void);
void func_002ef778(void *a, int b, int *out) {
    if (!b) return;
    out[0] = func_002ef9e0(a, (void *)b, (void *)func_003022e0);
    out[1] = func_002ef9e0(a, (void *)b, (void *)func_00302338);
    out[2] = func_002ef9e0(a, (void *)b, (void *)func_00302390);
    out[3] = func_002ef9e0(a, (void *)b, (void *)func_003023e8);
}
