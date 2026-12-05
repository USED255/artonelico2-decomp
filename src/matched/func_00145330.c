/* match-6000-nt47: halfword/word bit-8 clear-and-set.
 * game (ee-gcc 3.2) -O2; objdiff 100.00000%, defined, section-clean, relocs match.
 * Pin the loaded halfword to t4 ($12), word to t6 ($14), mask to t5 ($13),
 * the double-andi bit to t7 ($15) and the plain bit to a1 ($5).  +r volatile
 * barriers fix retail interleaving; copying the shifted bit to an unpinned
 * temporary frees $15 so the final `or` lands in $12.  Genuine C. */
void func_00145330(void *p, int x){
    unsigned short h = *(unsigned short *)((char *)p + 0x420);
    __asm__ volatile("" : "+r"(h));
    /* CONSTRAINT: ax holds a local value consumed by this function; retail keeps it in $$15. Without the binding objdiff is 69.0%. No call crosses it. */
    register int ax asm("$15") = x & 0xFF;
    __asm__ volatile("" : "+r"(ax));
    /* CONSTRAINT: w holds a local value consumed by this function; retail keeps it in $$14. Without the binding objdiff is 69.0%. No call crosses it. */
    register int w asm("$14") = *(int *)((char *)p + 0x840);
    __asm__ volatile("" : "+r"(w));
    /* CONSTRAINT: mask holds a local value consumed by this function; retail keeps it in $$13. Without the binding objdiff is 69.0%. No call crosses it. */
    register int mask asm("$13") = -257;
    __asm__ volatile("" : "+r"(mask));
    /* CONSTRAINT: a holds a local value consumed by this function; retail keeps it in $$15. Without the binding objdiff is 69.0%. No call crosses it. */
    register int a asm("$15") = ax & 1;
    __asm__ volatile("" : "+r"(a));
    /* CONSTRAINT: b holds a local value consumed by this function; retail keeps it in $$5. Without the binding objdiff is 69.0%. No call crosses it. */
    register int b asm("$5") = x & 1;
    __asm__ volatile("" : "+r"(b));
    w &= mask; __asm__ volatile("" : "+r"(w));
    a <<= 8;   __asm__ volatile("" : "+r"(a));
    /* CONSTRAINT: hh holds a local value consumed by this function; retail keeps it in $$12. Without the binding objdiff is 69.0%. No call crosses it. */
    register int hh asm("$12") = h & mask;
    __asm__ volatile("" : "+r"(hh));
    b <<= 8;   __asm__ volatile("" : "+r"(b));
    register int t = a;
    __asm__ volatile("" : "+r"(t));
    hh |= t;
    w |= b;    __asm__ volatile("" : "+r"(w));
    *(int *)((char *)p + 0x840) = w;
    __asm__ volatile("" : : "m"(*(int *)((char *)p + 0x840)));
    *(unsigned short *)((char *)p + 0x420) = hh;
}
