typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021EBE0_5DA170,func_8021DAEC_5D907C,func_8022697C_5E1F0C,D_80162420_163020[],func_80034E8C_35A8C,func_08000C0C_71579C;extern float D_08001470_716000;
void func_08000B34_7156C4(char *a,char *m){
float scale;
F(a,u32,0x60)=0x261;
F(a,u16,0x5e)=0x2d1;
C(func_8021EBE0_5DA170)(a,7,5);
C(func_8021DAEC_5D907C)(a,0,0,0);
((void(*)(void*,int,float,int))&func_8022697C_5E1F0C)(a,0,1.0f/3,1); scale=D_08001470_716000;
F(a,u8,0x74)=F(D_80162420_163020,u8,0xd8);
F(D_80162420_163020,u8,0xd8)++;

F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
F(a,u16,0xa8)=42;
C(func_80034E8C_35A8C)(&func_08000C0C_71579C); }