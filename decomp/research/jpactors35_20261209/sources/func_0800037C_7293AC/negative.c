typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char *D_80201538_5BD508;extern char func_800124D0_130D0,func_80012408_13008,func_80034E8C_35A8C,func_0800042C_72945C;
void func_0800037C_7293AC(char *actor,void *unused){
char *state;int value;
state=actor+0xd0;
if(F(actor,u16,0x8a)--)return;{
F(state,u32,12)=F(D_80201538_5BD508,u32,0x2c)&0x8ffffffc;
value=I(func_800124D0_130D0)(actor,0);
F(state,int,8)=value;
C(func_80012408_13008)(value,F(state,int,12));
F(D_80201538_5BD508,u8,0x64)=1;
F(actor,u16,0x8a)=0;
C(func_80034E8C_35A8C)(&func_0800042C_72945C);
}}
