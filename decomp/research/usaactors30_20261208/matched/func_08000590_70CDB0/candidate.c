typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08000F04_70D724;extern char func_8021664C_5D1B1C,func_80023E40_24A40,func_8003521C_35E1C,func_080003B8_70CBD8;
void func_08000590_70CDB0(char *a,char *m){
float scale;
if(F(a,u16,0x8a)--)return;{
F(a,u32,0x60)&=~0x01000000;
((void(*)(char*,int,float,int))&func_8021664C_5D1B1C)(a,1,1.0f,0); scale=D_08000F04_70D724;
F(a,u8,0x6c)=0;
F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
C(func_80023E40_24A40)(F(a,u16,0xd0));
F(a,u32,0x68)&=~1u;
C(func_8003521C_35E1C)(&func_080003B8_70CBD8);
} }