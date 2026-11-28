typedef void (*cb_t)(int);

void func_0030eba8(void *obj, cb_t arg_fn)
{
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
