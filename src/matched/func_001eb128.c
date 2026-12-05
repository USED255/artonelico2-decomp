/* 手工匹配：game ee-gcc 3.2 -O1；记录数组第 8 字段累加后调用 func_001eb084。
   地址必须写成乘积在前的 (i<<2)+(int)p 才得到目标 addu t7,t7,a0；
   存储写在调用之前，编译器才会把它排入 jal 延迟槽。objdiff 100%，段干净。 */
extern void func_001eb084(int, int, int, int);

void func_001eb128(int *p, int i, int v, int x)
{
    int *q = (int *)((i << 2) + (int)p);
    int nv = v + q[8];
    q[8] = nv;
    func_001eb084(p, i, nv, x);
}
