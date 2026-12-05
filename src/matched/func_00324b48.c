/* Manual match (match-6000-n): 100% objdiff and section-clean; CRI ee-gcc 2.96,
 * -fno-optimize-sibling-calls.
 * Round R763: two-way dispatch on a threshold.  The index must be passed as
 * the fourth argument (pinned early into a3); `-fno-optimize-sibling-calls` is
 * required so GCC emits the target's `jal` + `b` + `ld ra` shape instead of
 * rewriting both branches into tail jumps. */
extern void func_00324938(int, int, int, void *);
extern void func_00324a20(int, int, int, void *);

void func_00324b48(void *p, int b)
{
    if (b < 256) func_00324938(0, 0, 0, p);
    else func_00324a20(0, 0, 0, p);
}
