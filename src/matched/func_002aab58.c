/* near-twin match-6000-nt18 (ratio 0.750; twin func_0013f618).
 * cri ee-gcc 2.96 -O2: four byte stores then the float store, in this exact
 * source order — the float store must be written last so the sb of the fifth
 * argument lands in the jr delay slot. objdiff 100% / section-clean / relocs match. */
struct Saab { char p[0x30]; char a; char b; char c; char d; float f; };

int func_002aab58(struct Saab *s, int a, int b, int c, int d)
{
    s->a = (char)a;
    s->b = (char)b;
    s->c = (char)c;
    s->d = (char)d;
    s->f = 1.0f;
    return 0;
}
