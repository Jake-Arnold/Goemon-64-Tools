typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007B74_6FB054,D_08007B78_6FB058,D_08007B7C_6FB05C; extern char func_8021664C_5D1B1C,func_8003521C_35E1C,func_0800010C_6F35EC;
#define show ((void(*)(char*,int,float,int))&func_8021664C_5D1B1C)
void func_0800000C_6F34EC(char *a,char *m){
float v;u8 mode;

F(a,u32,0x60)=0x80000020;
F(a,u32,0x64)=2;
if(F(a,u8,0xd0)==0){
v=D_08007B74_6FB054;show(a,2,v,0);
v=D_08007B78_6FB058;
F(a,u8,0x6c)=0;
F(a,u32,0x60)&=~1;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
}else if(F(a,u8,0xd0)==1){
show(a,5,0.05f,0);
v=D_08007B7C_6FB05C;
F(a,u32,0x60)&=~1;
F(a,u8,0x6c)=1;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
}
C(func_8003521C_35E1C)(&func_0800010C_6F35EC);
}