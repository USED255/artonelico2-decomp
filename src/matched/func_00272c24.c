/* Manual match (match-6000-o): 100% objdiff and section-clean; game ee-gcc 3.2,
 * -Os.
 * Round R747: eight-record bit update.  The bit and mask must be split into
 * separate locals (`bit`, `mask`) so GCC emits `lui` before `andi`/`sll` and
 * keeps the `addu` product-first (`i * 0x18 + (int)a`).  Twin-free. */
void func_00272c24(char *a, int b)
{
    int i;
    for (i = 0; i < 8; i++) {
        int bit = (b & 1) << 26;
        int mask = ~(1 << 26);
        char *q = (char *)(i * 0x18 + (int)a);
        q += 8;
        int *p = (int *)(q + 0x14);
        *p = (*p & mask) | bit;
    }
}
