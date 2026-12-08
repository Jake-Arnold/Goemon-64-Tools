typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80219E70_5D5340,func_80218D7C_5D424C,func_80221C0C_5DD0DC,D_8015CC30_15D830[],func_8003521C_35E1C,func_08000C0C_71126C;extern float D_08001470_711AD0;
void func_08000B34_711194(char *a,char *m){
float scale;
F(a,u32,0x60)=0x260;
F(a,u16,0x5e)=0x2d1;
C(func_80219E70_5D5340)(a,7,5);
C(func_80218D7C_5D424C)(a,0,0,0);
((void(*)(void*,int,float,int))&func_80221C0C_5DD0DC)(a,0,1.0f/3,1); scale=D_08001470_711AD0;
F(a,u8,0x74)=F(D_8015CC30_15D830,u8,0xd8);
F(D_8015CC30_15D830,u8,0xd8)++;

F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
F(a,u16,0xa8)=42;
C(func_8003521C_35E1C)(&func_08000C0C_71126C); }