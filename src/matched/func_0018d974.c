/* Manual match (match-6000-m): 100% objdiff and section-clean; game ee-gcc 3.2,
 * default flags (-O2).
 * Round R748: guarded record-byte store with tail call.  The index parameter
 * must be unsigned (no sll/sra sign extension, so sltiu is emitted), and the
 * two offsets must be layered through separate pointers q = D + i*0x78 and
 * r = q + 0x70 before `r[3] = v`. */
extern char D_00BB8578[];
extern void func_0018e420(void);
void func_0018d974(unsigned int i, int v)
{
    char *q, *r;
    if (i < 3) return;
    q = D_00BB8578 + i * 0x78;
    r = q + 0x70;
    r[3] = (char)v;
    func_0018e420();
}
