/* match-6000-nt5: near twin baseelf_102; game default; 16-byte stack buffer, two float args from buf[0]/buf[1]. objdiff 100% / section-clean / relocs match. */
extern void func_0015173c(float *, int, void *);
extern void func_001515b8(int, float, float);

void func_0015183c(int a, void *b) {
    float buf[4];
    func_0015173c(buf, a, b);
    func_001515b8(a, buf[0], buf[1]);
}
