/* match-6000-nt35: CRI -O2 buffered double-output forwarder, clone of
 * func_002ed2a0 with the two out fields swapped. objdiff 100%,
 * section-clean, relocs match. Genuine C only. */
struct Inner { int f0, f4; };
struct Outer { char pad[0x13A8]; struct Inner inner; };
extern void func_002eff98(void*);
extern void func_002effb0(void*);
void func_002ed310(struct Outer *p,int idx,int o1,int o2){ char buf[0x10]; struct Inner *q=&((struct Outer*)((char*)p+idx*116))->inner; func_002eff98(buf); q->f0=o1; q->f4=o2; func_002effb0(buf); }
