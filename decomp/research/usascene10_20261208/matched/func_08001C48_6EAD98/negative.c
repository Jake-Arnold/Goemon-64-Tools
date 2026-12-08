extern float D_08005428_6EE578; extern char func_80216E1C_5D22EC,func_8003521C_35E1C,func_08001CC4_6EAE14;
#define F(p,t,n) (*(t*)((char*)(p)+(n)))
#define C(f) ((void(*)())&f)
void func_08001C48_6EAD98(char *actor,char *model){
float v;
F(actor,unsigned,0x60)=0x80000020u;
F(actor,int,0x64)=0x4001;
C(func_80216E1C_5D22EC)(actor,0); v=D_08005428_6EE578;
F(actor,unsigned char,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;
C(func_8003521C_35E1C)(&func_08001CC4_6EAE14);
}