/* match-6000-nt36: 20-entry bit-test scan; product-first address (idx*0x70+base),
 * 64-bit 0x100 bit test, inverted guard yields beq (template #30).
 * game -O1; objdiff 100%, defined, section-clean, relocs match. Genuine C only. */
int func_00220814(void *arg0) {
    int idx = 0;
    const int stride = 0x70;
    while (idx < 20) {
        char *base = (char *)(idx * stride + (int)arg0);
        char *ptr = base + 0x19B0;
        if ((*(unsigned long long *)ptr & 0x100) != 0) { ++idx; }
        else return (int)ptr;
    }
    return 0;
}
