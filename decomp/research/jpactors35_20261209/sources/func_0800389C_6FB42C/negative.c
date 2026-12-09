typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007B70_6FF700,D_08007B74_6FF704,D_08007B78_6FF708,D_08007B7C_6FF70C;extern char func_8021B3BC_5D694C,func_80034E8C_35A8C,func_08003980_6FB510;
#define show ((void(*)(void*,int,float,int))&func_8021B3BC_5D694C)
void func_0800389C_6FB42C(char *actor,char *model){
float v; u8 mode;
mode=F(actor,u8,0xd0);
F(actor,u32,0x60)=0x802006e2;
F(actor,int,0x64)=2;
if (!mode){
v=D_08007B70_6FF700;
show(actor,0,v,0); v=D_08007B74_6FF704;
F(actor,u8,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
else if(mode==1){
v=D_08007B78_6FF708;
show(actor,1,v,0); v=D_08007B7C_6FF70C;
F(actor,u8,0x6c)=1;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
C(func_80034E8C_35A8C)(&func_08003980_6FB510);}