/* Manual match (match-6000-g): 100% objdiff and section-clean; game ee-gcc3.2 -Os.
 * Fill a 0x41D0-byte stack buffer via func_0019cdb8, then copy two bytes and one short out. */
extern void func_0019cdb8(int, void *);
void func_0019cfc0(int p, char *o1, char *o2, int *o3) {
    char buf[0x41D0];
    func_0019cdb8(p, buf);
    *o1 = buf[0x9CE];
    *o2 = buf[0x9E1];
    *o3 = *(short *)(buf + 0xAFA);
}
