/* match-6000-ar: objdiff 100% and section-clean (cri, default flags); round 746. */
struct T { char pad[0x14]; int f14; int f18; int f1C; };
struct S { char pad[0x1FE4]; struct T t; };
extern void func_002edb80(struct S *, int, int);
extern void func_002f9178(struct S *, int);
void func_002f1370(struct S *p, int a){ struct T *t = &p->t; if (t->f18 != 8) func_002edb80(p, t->f18, 1); if (t->f14 != 8) func_002edb80(p, t->f14, 1); if (t->f1C != 8) func_002edb80(p, t->f1C, 1); func_002f9178(p, a); }
