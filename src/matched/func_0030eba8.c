typedef void (*cb_t)(int);

void func_0030eba8(void *obj, cb_t arg_fn)
{
    /* CONSTRAINT: fn holds a local value consumed by this function; retail keeps it in $v0. Without the binding objdiff is 91.5%. No call crosses it. */
    register cb_t fn asm("v0") = arg_fn;
    __asm__ volatile("" : "+r"(fn));
    *(cb_t *)((char *)obj + 8) = fn;
    if (fn) {
        cb_t p = *(cb_t *)obj;
        if (p) {
            p(*(int *)((char *)obj + 0x4));
        }
    }
}
