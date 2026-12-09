typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_0800540C_6F2C6C;extern char func_08000950_6EE1B0,func_80222CD0_5DE260,func_8021BB8C_5D711C,func_80034E8C_35A8C,func_08000508_6EDD68;
void func_0800042C_6EDC8C(char *a,char *m){
float scale;
F(a,u32,0x60)=0x2006e0;
F(a,u32,0x64)|=0x8000;
F(a,u8,0x8d)=2;
F(a,char*,0x90)=&func_08000950_6EE1B0;
F(a,u8,0xd0)=0;
F(m,u32,0x30)=I(func_80222CD0_5DE260)(a,F(a,u8,0xd0),0,0,0)|0x20000000;
C(func_8021BB8C_5D711C)(a,0); scale=D_0800540C_6F2C6C;
F(a,u16,0x3c)=30;
F(a,u16,0x3e)=60;
F(a,u16,0x40)=0;
F(a,u32,0x48)=0;
F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
C(func_80034E8C_35A8C)(&func_08000508_6EDD68);
}