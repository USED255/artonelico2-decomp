/* Manual match (match-6000-i): 100% objdiff and section-clean; game ee-gcc3.2 -O1.
 * Round R747: guarded halfword write at i*10 + p + j*2 + 4, twin of func_0022afec.
 * The `v` parameter must be `int`: a `short` parameter makes ee-gcc emit the
 * sll/sra pair in the beqz delay slot and drops the match to 80%. */
void func_0022afc4(char *p, int i, int v, int j) {
    if ((unsigned)j < 2) {
        char *q = (char *)(i * 10 + (int)p);
        *(short *)(q + j * 2 + 4) = v;
    }
}
