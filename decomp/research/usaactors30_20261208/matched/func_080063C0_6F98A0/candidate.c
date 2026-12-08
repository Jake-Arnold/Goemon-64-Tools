typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007D04_6FB1E4,D_08007D08_6FB1E8;extern char func_8021664C_5D1B1C,func_8003521C_35E1C,func_800240DC_24CDC,func_0800651C_6F99FC,func_08006490_6F9970;
#define show ((void(*)(void*,int,float,int))&func_8021664C_5D1B1C)
void func_080063C0_6F98A0(char *actor,char *model){
float v;
v=D_08007D04_6FB1E4;
F(actor,short,0x5e)=0x321;
F(actor,u32,0x60)=0x802006e0;
F(actor,int,0x64)=2;
show(actor,0,v,0); v=D_08007D08_6FB1E8;
F(actor,u8,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;
if(I(func_800240DC_24CDC)(0x19c)){F(actor,u32,0x60)|=1;C(func_8003521C_35E1C)(&func_0800651C_6F99FC);}else {C(func_8003521C_35E1C)(&func_08006490_6F9970);}}