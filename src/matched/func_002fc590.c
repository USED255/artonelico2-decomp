/* match-6000-nt35: CRI -O2 loop forwarder, local copy of the count keeps both
 * parameter saves after the guard branch. objdiff 100%, section-clean,
 * relocs match. Genuine C only. */
extern void func_002fc5d8(int);
void func_002fc590(int a, int n){
  if (n > 0) {
    int p = a;
    int m = n;
    do { func_002fc5d8(p); p += 0xDD8; } while (--m);
  }
}
