typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char *D_80201538_5BD508;extern char func_800124D0_130D0,func_80012408_13008,func_80034E8C_35A8C,func_0800017C_728A9C;
void func_080000E4_728A04(char *actor,void *unused){
char *state;int value;
state=actor+0xd0;
F(actor,u32,0xd8)=F(D_80201538_5BD508,u32,0x2c)&0x8ffffffe;
value=I(func_800124D0_130D0)(actor,0);
F(state,int,4)=value;
C(func_80012408_13008)(value,F(state,int,8));
F(D_80201538_5BD508,u8,0x64)=1;
F(actor,u16,0x8a)=0;
C(func_80034E8C_35A8C)(&func_0800017C_728A9C);
}