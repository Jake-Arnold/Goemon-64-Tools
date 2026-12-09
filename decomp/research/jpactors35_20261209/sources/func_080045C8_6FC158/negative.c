typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char D_8023C848_5F7DD8[];extern float D_08007BA4_6FF734,D_08007BA8_6FF738,D_08007BAC_6FF73C,D_08007BB0_6FF740;extern char func_8021B3BC_5D694C,func_80034E8C_35A8C,func_080046BC_6FC24C;
#define show ((void(*)(void*,int,float,int))&func_8021B3BC_5D694C)
void func_080045C8_6FC158(char *actor,char *model){
float v; u8 mode;
mode=F(actor,u8,0xd0);
F(actor,u32,0x60)=0x802006e2;
F(actor,int,0x64)=2;
if (!mode){
v=D_08007BA4_6FF734;
show(actor,0,v,0); v=D_08007BA8_6FF738;
F(actor,u8,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
v=D_08007BAC_6FF73C;
mode=F(actor,u8,0xd0);
if (mode==1){

show(actor,0,v,0); v=D_08007BB0_6FF740;
F(actor,u8,0x6c)=0;
F(model,u32,0x30)=(u32)D_8023C848_5F7DD8 | 0x40000000;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
C(func_80034E8C_35A8C)(&func_080046BC_6FC24C);}