/* match-6000-nt29: 11-arg forwarder with tail literal 1; cri -O2. */
extern void func_0031d438(int,int,int,int,int,int,int,int,int,int,int);
void func_0031d3f8(int a, int b, int c, int d, int e, int f) {
    func_0031d438(a, b, c, 0, 0, 0, 0x7FFFFFFF, d, e, f, 1);
}
