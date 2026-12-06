struct Src78 { char pad[0x3C]; int f3C; int f40; char pad44[0x14]; int f58; int f5C; char pad60[0xC]; signed char b6C; signed char b6D; signed char b6E; };
struct Dst78 { int f0; int f4; int f8; int fC; int f10; int f14; int f18; int f1C; };
void func_002e1578(struct Dst78 *dst,struct Src78 *src){
 struct Dst78 *d; int t3c;
 t3c=src->f3C;
 d=(struct Dst78 *)((char *)dst+0x98);
 d->f0=src->f58;
 d->f4=src->f5C;
 d->f8=src->b6C;
 d->fC=src->b6D;
 d->f10=src->b6E;
 d->f14=t3c;
 d->f18=src->f40;
 d->f1C=0;
}
