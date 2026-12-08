typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007C50_6FB130,D_08007C54_6FB134,D_08007C58_6FB138,D_08007C5C_6FB13C;extern char func_8021664C_5D1B1C,func_8003521C_35E1C,func_0800398C_6F6E6C;
#define show ((void(*)(void*,int,float,int))&func_8021664C_5D1B1C)
void func_080038A8_6F6D88(char *actor,char *model){
float v; u8 mode;
mode=F(actor,u8,0xd0);
F(actor,u32,0x60)=0x802006e2;
F(actor,int,0x64)=2;
if (!mode){
v=D_08007C50_6FB130;
show(actor,0,v,0); v=D_08007C54_6FB134;
F(actor,u8,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
else if(mode==1){
v=D_08007C58_6FB138;
show(actor,1,v,0); v=D_08007C5C_6FB13C;
F(actor,u8,0x6c)=1;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
C(func_8003521C_35E1C)(&func_0800398C_6F6E6C);}