typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_0800540C_6EE55C;extern char func_08000950_6E9AA0,func_8021DF60_5D9430,func_80216E1C_5D22EC,func_8003521C_35E1C,func_08000508_6E9658;
void func_0800042C_6E957C(char *a,char *m){
float scale;
F(a,u32,0x60)=0x2006e0;
F(a,u32,0x64)|=0x8000;
F(a,u8,0x8d)=2;
F(a,char*,0x90)=&func_08000950_6E9AA0;
F(a,u8,0xd0)=0;
F(m,u32,0x30)=I(func_8021DF60_5D9430)(a,F(a,u8,0xd0),0,0,0)|0x20000000;
C(func_80216E1C_5D22EC)(a,0); scale=D_0800540C_6EE55C;
F(a,u16,0x3c)=30;
F(a,u16,0x3e)=60;
F(a,u16,0x40)=0;
F(a,u32,0x48)=0;
F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
C(func_8003521C_35E1C)(&func_08000508_6E9658);
}