typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007C20_6FF7B0,D_08007C24_6FF7B4;extern char func_8021B3BC_5D694C,func_80034E8C_35A8C,func_80023D9C_2499C,func_08006440_6FDFD0,func_080063B4_6FDF44;
#define show ((void(*)(void*,int,float,int))&func_8021B3BC_5D694C)
void func_080062E4_6FDE74(char *actor,char *model){
float v;
v=D_08007C20_6FF7B0;
F(actor,short,0x5e)=0x322;
F(actor,u32,0x60)=0x802006e0;
F(actor,int,0x64)=2;
show(actor,0,v,0); v=D_08007C24_6FF7B4;
F(actor,u8,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;
if(I(func_80023D9C_2499C)(0x19c)){F(actor,u32,0x60)|=1;C(func_80034E8C_35A8C)(&func_08006440_6FDFD0);}else {C(func_80034E8C_35A8C)(&func_080063B4_6FDF44);}}