typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80013B14_14714,func_8021664C_5D1B1C,func_80219E08_5D52D8,func_8003521C_35E1C,func_08000410_6FEE40;extern void func_0800078C_6FF1BC(char*,int,int,int,int);extern float D_080025D8_701008;
#define SHOW ((void(*)(char*,int,float,int))&func_8021664C_5D1B1C)

void func_08000324_6FED54(char *a,char *m){
C(func_80013B14_14714)(0x1e5);
F(a,u32,0x60)=0x220;
F(a,u16,0x5e)=0x1af;
SHOW(a,0,0.0f,0);
((void(*)(char*,float))&func_80219E08_5D52D8)(a,7.0f);
F(m,u32,0x30)=(u32)(a+0xc8)|0x20000000;
func_0800078C_6FF1BC(a,255,255,255,0);
F(m,u8,5)=7;
F(m,float,8)=D_080025D8_701008;
F(m,float,12)=166.0f;
F(m,float,16)=-262.0f;
F(m,u16,0x16)=0x2fc;
C(func_8003521C_35E1C)(&func_08000410_6FEE40);
}