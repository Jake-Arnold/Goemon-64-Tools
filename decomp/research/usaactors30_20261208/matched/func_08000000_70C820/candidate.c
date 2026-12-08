typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8003521C_35E1C,func_80218D7C_5D424C,func_8021C654_5D7B24,func_080000EC_70C90C,func_080003B8_70CBD8,func_08000644_70CE64;extern float D_08000EF8_70D718;
void func_08000000_70C820(char *a,char *m){
float v;
F(a,u32,0x60)=0x806000a0;
C(func_80218D7C_5D424C)(a,60,60,0); v=D_08000EF8_70D718;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
F(a,u8,0x4c)=0;
C(func_8021C654_5D7B24)(a);
if(F(a,u8,0xd4)==0 || F(a,u8,0xd4)==1){C(func_8003521C_35E1C)(&func_080000EC_70C90C);}
else if(F(a,int,0xd4)==2){C(func_8003521C_35E1C)(&func_080003B8_70CBD8);}
else if(F(a,int,0xd4)==3){C(func_8003521C_35E1C)(&func_08000644_70CE64);} }