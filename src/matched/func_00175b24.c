/* match-6000-nt36: short save/restore + float fanout clone of func_0026746c;
 * pinned t7 global + two barriers force lui/addiu/lwc1 interleaving and
 * 0x80/0x84 float store order. game -Os; 100%, defined, clean, relocs match. */
typedef signed char s8; typedef short s16; typedef int s32; typedef int M2C_UNK;
extern float D_009DD1D8[];
M2C_UNK func_00126138(void *);
M2C_UNK func_0017e7b8();
M2C_UNK func_0017e940(s32);
void func_00175b24(s32 arg0, void *arg1)
{
  s16 temp_s0; s16 temp_s1; void *new_var;
  if (arg1 != 0) {
    temp_s1 = *((s16 *) (((s8 *) arg1) + 0xC));
    new_var = arg1;
    /* CONSTRAINT: g holds a local value consumed by this function; retail keeps it in $t7. Without the binding objdiff is 92.5%. No call crosses it. */
    register float *g asm("t7") = D_009DD1D8;
    __asm__ volatile("" : "+r"(g));
    temp_s0 = *((s16 *) (((s8 *) arg1) + 0xE));
    __asm__ volatile("" : "+r"(g) : : "memory");
    float fv = *g;
    *((float *) (((s8 *) new_var) + 0x84)) = fv;
    *((s16 *) (((s8 *) new_var) + 0xC)) = 0x140;
    *((float *) (((s8 *) new_var) + 0x80)) = fv;
    *((s16 *) (((s8 *) new_var) + 0xE)) = 0x160;
    func_0017e7b8();
    func_00126138(new_var);
    *((s16 *) (((s8 *) new_var) + 0xC)) = temp_s1;
    do { *((s16 *) (((s8 *) new_var) + 0xE)) = temp_s0; func_0017e940(arg0); } while (0);
  }
}
