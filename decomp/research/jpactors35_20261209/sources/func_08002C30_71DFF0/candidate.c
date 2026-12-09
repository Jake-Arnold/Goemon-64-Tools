typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021B3BC_5D694C,func_8021EBE0_5DA170,func_80034E84_35A84,func_8021DFCC_5D955C,func_80034EB4_35AB4,func_8021DCA0_5D9230,func_80034E8C_35A8C,func_08002D18_71E0D8,D_80162420_163020[];extern float D_08003610_71E9D0;
void func_08002C30_71DFF0(char *a,char *m){
float scale;
F(a,u32,0x60)|=0x201; F(a,u16,0x5e)=0x1c3;
((void(*)(char*,int,float,int))&func_8021B3BC_5D694C)(a,0,1.0f/12.0f,0);
C(func_8021EBE0_5DA170)(a,5,0); scale=D_08003610_71E9D0;
F(m,float,0x1c)=F(m,float,0x20)=F(m,float,0x24)=scale;
C(func_80034E84_35A84)(a,&func_8021DFCC_5D955C);
C(func_80034EB4_35AB4)(a,&func_8021DCA0_5D9230);
F(a,u8,0x74)=F(D_80162420_163020,u8,0xd8);
F(D_80162420_163020,u8,0xd8)++;
C(func_80034E8C_35A8C)(&func_08002D18_71E0D8);
}