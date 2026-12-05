/* match-6000-nt4: near twin func_00321320; cri default; status 8/12 early return, default branch calls eekernel_61; objdiff 100% / section-clean / relocs match. */
extern void eekernel_54(void *, void *);
extern int eekernel_61(void *);
int func_00321388(char *p) {
    char st[0x30];
    int r = 0;
    int c;
    if (p != 0) {
        eekernel_54(p, st);
        c = *(int *)st;
        if (c != 8 && c != 0xC) r = eekernel_61(p);
    }
    return r;
}
