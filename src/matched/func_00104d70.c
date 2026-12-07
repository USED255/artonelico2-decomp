struct G { char pad[0xC]; int count; char pad2[8]; short *arr; };
extern struct G D_00A38A60;
int func_00104d70(int i)
{
    short v;
    while (i < D_00A38A60.count) {
        v = D_00A38A60.arr[i];
        if (v >= 0) return v;
        i++;
    }
    return -1;
}
