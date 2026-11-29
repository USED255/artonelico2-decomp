/* match-6000-nt47: halfword/word bit-8 clear-and-set.
 * game (ee-gcc 3.2) -O2; objdiff 100.00000%, defined, section-clean, relocs match.
 * Pin the loaded halfword to t4 ($12), word to t6 ($14), mask to t5 ($13),
 * the double-andi bit to t7 ($15) and the plain bit to a1 ($5).  +r volatile
 * barriers fix retail interleaving; copying the shifted bit to an unpinned
 * temporary frees $15 so the final `or` lands in $12.  Genuine C. */
void func_00145330(void *p, int x){
    unsigned short h = *(unsigned short *)((char *)p + 0x420);
    __asm__ volatile("" : "+r"(h));
    register int ax asm("$15") = x & 0xFF;
    __asm__ volatile("" : "+r"(ax));
    register int w asm("$14") = *(int *)((char *)p + 0x840);
    __asm__ volatile("" : "+r"(w));
    register int mask asm("$13") = -257;
    __asm__ volatile("" : "+r"(mask));
    register int a asm("$15") = ax & 1;
    __asm__ volatile("" : "+r"(a));
    register int b asm("$5") = x & 1;
    __asm__ volatile("" : "+r"(b));
    w &= mask; __asm__ volatile("" : "+r"(w));
    a <<= 8;   __asm__ volatile("" : "+r"(a));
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
