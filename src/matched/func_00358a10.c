/* ghidra_draft manual match: 64-bit lo/hi split; hard-register pins + final or. */
typedef unsigned long long u64;
u64 func_00358a10(u64 x) {
    register u64 lo asm("t5") = x & 0xFFFFFFFF;
    register int m asm("t7") = 0x7FFFFFFF;
    register u64 hi asm("t6") = (u64)(unsigned)((int)(x >> 32) & m);
    register u64 sh asm("t6") = hi << 32;
    register u64 r asm("v0");
    asm("or %0,%1,%2" : "=r"(r) : "r"(lo), "r"(sh));
    return r;
}
