/* 遍历循环：func_001e5dd0(&x) 取项，非空则 func_001ec1ac(v,0,1) + baseelf_84(v)，
 * 空则尾调 func_002201f4(p+0xBBB40, 0)。须写成 for(;;)+if(v==0)break 早退式；
 * game ee-gcc 3.2 -O1，objdiff 100%、段干净。 */
extern int func_001e5dd0(int *);
extern void func_001ec1ac(int, int, int);
extern void baseelf_84(int);
extern void func_002201f4(char *, int);
void func_001e2cc4(char *p){ int x = 0, v; for (;;) { v = func_001e5dd0(&x); if (v == 0) break; func_001ec1ac(v, 0, 1); baseelf_84(v); } func_002201f4(p + 0xBBB40, 0); }
