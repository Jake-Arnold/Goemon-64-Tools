extern float D_08005428_6F2C88; extern char func_8021BB8C_5D711C,func_80034E8C_35A8C,func_08001CC4_6EF524;
#define F(p,t,n) (*(t*)((char*)(p)+(n)))
#define C(f) ((void(*)())&f)
void func_08001C48_6EF4A8(char *actor,char *model){
float v;
F(actor,unsigned,0x60)=0x80000020u;
F(actor,int,0x64)=0x4000;
C(func_8021BB8C_5D711C)(actor,0); v=D_08005428_6F2C88;
F(actor,unsigned char,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;
C(func_80034E8C_35A8C)(&func_08001CC4_6EF524);
}