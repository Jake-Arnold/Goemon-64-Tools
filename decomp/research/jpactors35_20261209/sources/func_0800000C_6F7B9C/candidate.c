typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007A94_6FF624,D_08007A98_6FF628,D_08007A9C_6FF62C; extern char func_8021B3BC_5D694C,func_80034E8C_35A8C,func_0800010C_6F7C9C;
#define show ((void(*)(char*,int,float,int))&func_8021B3BC_5D694C)
void func_0800000C_6F7B9C(char *a,char *m){
float v;u8 mode;

F(a,u32,0x60)=0x80000020;
F(a,u32,0x64)=2;
if(F(a,u8,0xd0)==0){
v=D_08007A94_6FF624;show(a,2,v,0);
v=D_08007A98_6FF628;
F(a,u8,0x6c)=0;
F(a,u32,0x60)&=~1;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
}else if(F(a,u8,0xd0)==1){
show(a,5,0.05f,0);
v=D_08007A9C_6FF62C;
F(a,u32,0x60)&=~1;
F(a,u8,0x6c)=1;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
}
C(func_80034E8C_35A8C)(&func_0800010C_6F7C9C);
}