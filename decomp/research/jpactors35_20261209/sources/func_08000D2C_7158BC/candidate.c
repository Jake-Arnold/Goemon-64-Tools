typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80035214_35E14,func_8021925C_5D472C,func_80035244_35E44,func_80218F30_5D4400,func_80034E8C_35A8C,D_80162420_163020[];
extern char func_8021EBE0_5DA170,func_8021DAEC_5D907C,func_8022697C_5E1F0C,func_8021A310_5D57E0,func_80216E1C_5D22EC,func_08000E00_715990;extern float D_08001478_716008;
void func_08000D2C_7158BC(char *a,char *m){
float v;
F(a,u32,0x60)=0x261;
F(a,u16,0x5e)=0x2d2;
C(func_8021EBE0_5DA170)(a,7,5);
C(func_8021DAEC_5D907C)(a,0,0,0);
((void(*)(char*,int,float,int))&func_8022697C_5E1F0C)(a,0,0.25f,1); v=D_08001478_716008;
F(a,u8,0x74)=F(D_80162420_163020,u8,0xd8);
F(D_80162420_163020,u8,0xd8)++;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
F(a,u16,0xa8)=0x2a;
C(func_80034E8C_35A8C)(&func_08000E00_715990);
}