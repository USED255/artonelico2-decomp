extern char *func_002b73a8(int);
extern int func_002b7740(void *, int, int);
int func_002e4300(int a, int b, int c){ char *p = func_002b73a8(9); int v = b; *(int *)(p + 0x80) = c; if (b < 0) v = b + 0xF; func_002b7740(p, a, v >> 4); return 0; }
