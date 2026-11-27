/* Manual match (match-6000-g): 100% objdiff and section-clean; CRI ee-gcc2.96 default flags.
 * Call func_00305b50(base, 100, val), then store val into base + idx*4 + 0x38. */
extern void func_00305b50(void *, int, int);
void func_00305af0(void *base, int idx, int val) {
    func_00305b50(base, 100, val);
    *(int *)((char *)base + idx * 4 + 0x38) = val;
}
