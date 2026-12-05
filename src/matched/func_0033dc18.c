extern int D_00A37400[], D_00A37500[];
extern void func_003344a8(int,int*,int,int*,int);
/* CONSTRAINT: x holds D_00A37500[1]; retail keeps it in $3. Without the binding objdiff is 99.6%. Local; no call crosses it. */
int func_0033dc18(int a,int b,int c,int *out){ register int x asm("v1"); D_00A37400[0]=a; D_00A37400[1]=b; D_00A37400[2]=c; func_003344a8(0x2A,D_00A37400,3,D_00A37500,1); x=D_00A37500[1]; out[0]=x; return D_00A37500[0]; }
