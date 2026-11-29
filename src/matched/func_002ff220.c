/* match-6000-nt53: cri -O2 -G0, guard + error tail + indexed global call. Genuine C;
 * register pins hold the v/idx/tmp/z scheduling and the in-branch return;
 * objdiff 100.00000%, defined, section-clean, relocs match. */
extern int func_002efef8(void*);
extern int func_002efcd8(int,int);
extern int func_00312b80(int,int,int);
extern int D_009D0C10[];
int func_002ff220(void *p,int *out){
 register int v asm("$3");
 register int idx asm("$2");
 register int *tmp asm("$4");
 register int z asm("$2");
 int r;
 *out=-1;
 r=func_002efef8(p);
 if (r) return func_002efcd8(0,0xFF000118);
 v=*(int*)((char*)p+0x920);
 if (v) {
   tmp=(int*)((char*)p+0xD88); __asm__ volatile("" : "+r"(tmp));
   idx=v<<2; __asm__ volatile("" : "+r"(idx));
   *out=func_00312b80(*(int*)((char*)D_009D0C10+idx),*(int*)((char*)tmp+0x2AC),1000);
   z=0; __asm__ volatile("" : "+r"(z)); return z;
 }
 return r;
}
