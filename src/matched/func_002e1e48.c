/* match-6000-nt38: field handle + callback address + self pointer forwarder.
 * Recovered genuine-C match (round R308) absent from the authoritative ledger;
 * game ee-gcc 3.2 reaches 99.44% (register allocation), CRI ee-gcc 2.96 is exact.
 * CRI -O2; objdiff 100.00000%, defined, section-clean, relocs match. Genuine C. */
struct S { char pad[0x48]; int f; };
extern void func_002E1E70(void);
extern void func_002fd728(int, void *, struct S *);
void func_002e1e48(struct S *p){ func_002fd728(p->f, (void *)func_002E1E70, p); }
