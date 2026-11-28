/* match-6000-nt45: callback registration then tail call.  The sibling label
 * func_002EB9C8 is passed as a callback-constant pointer; CRI -O2 emits the
 * lui/lo pair and the two calls in the exact retail order.  Genuine C;
 * objdiff 100.00000%, defined, section-clean, relocs match. */
extern void func_002fec10(void *, void *, int);
extern void func_002fd4d0(void *, int, int);
extern char func_002EB9C8[];
void func_002eb988(void *p){
  func_002fec10(p, func_002EB9C8, 2);
  func_002fd4d0(p, 0xF, 2);
}
