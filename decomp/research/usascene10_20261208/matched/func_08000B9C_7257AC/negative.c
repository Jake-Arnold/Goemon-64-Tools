extern float D_08001018_725C28; extern char func_80216E1C_5D22EC,func_8003521C_35E1C,func_08000C0C_72581C;
#define F(p,t,n) (*(t*)((char*)(p)+(n)))
#define C(f) ((void(*)())&f)
void func_08000B9C_7257AC(char *actor,char *model){
float v;
F(actor,int,0x64)|=2;
F(actor,short,0x5e)=0x24e;
C(func_80216E1C_5D22EC)(actor,3); v=D_08001018_725C28;
F(model,float,0x24)=v;
F(model,float,0x20)=v;
F(model,float,0x1c)=v;
C(func_8003521C_35E1C)(&func_08000C0C_72581C);
}