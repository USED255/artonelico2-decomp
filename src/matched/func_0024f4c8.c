/* match-6000-nt8: near twin func_002442f4; game default; objdiff 100% / section-clean / relocs match. */
struct S { int pad[2]; int v; };
int func_0024f4c8(struct S *p){ int v = p->v; int r = -1; switch (v) { case 1: r = 0x11F2; break; case 2: r = 0x11F3; break; case 0: r = 0x11F1; break; } return r; }
