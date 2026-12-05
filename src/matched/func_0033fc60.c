/* match-6000-nt6: near twin func_0033bdb0; cri default; one-arg tail call, store order a@10 b@14. objdiff 100% / section-clean / relocs match. */
extern char D_009D7148[];
extern void func_0033f150(void *);
void func_0033fc60(char *p, int a, int b) {
    if (p == 0 || a == 0 || b == 0) {
        func_0033f150(D_009D7148);
        return;
    }
    *(int *)(p + 0x10) = a;
    *(int *)(p + 0x14) = b;
}
