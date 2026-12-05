/* near-twin match-6000-nt18 (ratio 0.759; twin func_00255798).
 * game ee-gcc 3.2 -O1: two calls with the first float argument moved to f20
 * (callee-saved, spilled at 0x10(sp)) and added to the first call result before
 * the second call. objdiff 100% / section-clean / relocs match. */
extern float func_001eb730(void *);
extern float func_001eb688(void *, float);

float func_001eb648(void *p, float v)
{
    float r = func_001eb730(p);
    r += v;
    return func_001eb688(p, r);
}
