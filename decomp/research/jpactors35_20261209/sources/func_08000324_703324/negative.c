typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_800136A4_142A4,func_8021B3BC_5D694C,func_8021EB78_5DA108,func_80034E8C_35A8C,func_08000410_703410;extern void func_0800078C_70378C(char*,int,int,int,int);extern float D_080025A8_7055A8;
#define SHOW ((void(*)(char*,int,float,int))&func_8021B3BC_5D694C)

void func_08000324_703324(char *a,char *m){
C(func_800136A4_142A4)(0x1e5);
F(a,u32,0x60)=0x220;
F(a,u16,0x5e)=0x1af;
SHOW(a,0,0.0f,0);
((void(*)(char*,float))&func_8021EB78_5DA108)(a,7.0f);
F(m,u32,0x30)=(u32)(a+0xc8)|0x20000000;
func_0800078C_70378C(a,255,255,255,0);
F(m,u8,5)=7;
F(m,float,8)=D_080025A8_7055A8;
F(m,float,12)=166.0f;
F(m,float,16)=-262.0f;
F(m,u16,0x16)=0x2fc;
C(func_80034E8C_35A8C)(&func_08000410_703410);
}