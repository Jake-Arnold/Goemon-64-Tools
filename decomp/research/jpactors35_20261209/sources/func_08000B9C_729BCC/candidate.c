extern float D_08001018_72A048; extern char func_8021BB8C_5D711C,func_80034E8C_35A8C,func_08000C0C_729C3C;
#define F(p,t,n) (*(t*)((char*)(p)+(n)))
#define C(f) ((void(*)())&f)
void func_08000B9C_729BCC(char *actor,char *model){
float v;
F(actor,int,0x64)|=2;
F(actor,short,0x5e)=0x24f;
C(func_8021BB8C_5D711C)(actor,3); v=D_08001018_72A048;
F(model,float,0x24)=v;
F(model,float,0x20)=v;
F(model,float,0x1c)=v;
C(func_80034E8C_35A8C)(&func_08000C0C_729C3C);
}