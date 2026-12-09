typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08000F04_711C54;extern char func_8021B3BC_5D694C,func_80023B00_24700,func_80034E8C_35A8C,func_080003B8_711108;
void func_08000590_7112E0(char *a,char *m){
float scale;
if(F(a,u16,0x8a)--)return;{
F(a,u32,0x60)&=~0x02000000;
((void(*)(char*,int,float,int))&func_8021B3BC_5D694C)(a,1,1.0f,0); scale=D_08000F04_711C54;
F(a,u8,0x6c)=0;
F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
C(func_80023B00_24700)(F(a,u16,0xd0));
F(a,u32,0x68)&=~1u;
C(func_80034E8C_35A8C)(&func_080003B8_711108);
} }