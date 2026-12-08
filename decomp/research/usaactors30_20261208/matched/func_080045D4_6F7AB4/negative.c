typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char D_80237B58_5F3028[];extern float D_08007C84_6FB164,D_08007C88_6FB168,D_08007C8C_6FB16C,D_08007C90_6FB170;extern char func_8021664C_5D1B1C,func_8003521C_35E1C,func_080046C8_6F7BA8;
#define show ((void(*)(void*,int,float,int))&func_8021664C_5D1B1C)
void func_080045D4_6F7AB4(char *actor,char *model){
float v; u8 mode;
mode=F(actor,u8,0xd0);
F(actor,u32,0x60)=0x802006e2;
F(actor,int,0x64)=2;
if (!mode){
v=D_08007C84_6FB164;
show(actor,0,v,0); v=D_08007C88_6FB168;
F(actor,u8,0x6c)=0;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
v=D_08007C8C_6FB16C;
mode=F(actor,u8,0xd0);
if (mode==1){

show(actor,0,v,0); v=D_08007C90_6FB170;
F(actor,u8,0x6c)=0;
F(model,u32,0x30)=(u32)D_80237B58_5F3028 | 0x40000000;
F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;

}
C(func_8003521C_35E1C)(&func_080046C8_6F7BA8);}