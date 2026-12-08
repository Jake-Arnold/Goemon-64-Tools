typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char *D_801FC628_5B8538;extern char func_80012940_13540,func_80012878_13478,func_8003521C_35E1C,func_0800042C_72503C;
void func_0800037C_724F8C(char *actor,void *unused){
char *state;int value;
state=actor+0xd0;
if(F(actor,u16,0x8a)--)return;{
F(state,u32,12)=F(D_801FC628_5B8538,u32,0x2c)&0x8ffffffc;
value=I(func_80012940_13540)(actor,0);
F(state,int,8)=value;
C(func_80012878_13478)(value,F(state,int,12));
F(D_801FC628_5B8538,u8,0x64)=1;
F(actor,u16,0x8a)=0;
C(func_8003521C_35E1C)(&func_0800042C_72503C);
}}
