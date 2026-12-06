struct S104 { int f0; int f1; int f2; };
extern struct S104 D_00A38A60;
void func_00360b28(int);
void baseelf_104(int a){
 if(a>=D_00A38A60.f1 && a<D_00A38A60.f2) return;
 func_00360b28(a);
}
