extern int func_00303170(int, int, int *);
int func_00303338(int a, int b, int *out){register int r asm("a0"); b=(unsigned char)b; r=func_00303170(a,b,out); if(r){if(*(unsigned char*)(r+0x19)!=2) return 0; *out=*(unsigned char*)(r+0x1A); return 1;} return r;}
