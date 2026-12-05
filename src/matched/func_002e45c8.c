/* match-6000-nt15: near twin func_002e51a8 (0.780); CRI guard wrapper, tail-call func_002E4B78. */
extern char D_009CF560[];
extern int func_002e4b58(void *);
extern void func_002e90c8(void *);
extern int func_002E4B78(void *);
int func_002e45c8(void *p)
{
    if (func_002e4b58(p) != 1) { func_002e90c8(D_009CF560); return 0; }
    return func_002E4B78(p);
}
