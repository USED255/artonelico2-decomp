struct S{int first; char pad[0x2D8]; int f2dc; int f2e0;}; int func_0010dee8(int,int,int,int);
void func_00165868(struct S *p,int flag){if(flag&1){p->f2dc=1; p->f2e0=0x80; func_0010dee8(p->first,0,1,0x80);}}
