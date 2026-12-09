typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80034E84_35A84,func_8021DFCC_5D955C,func_80034EB4_35AB4,func_8021DCA0_5D9230,func_80034E8C_35A8C,D_80162420_163020[];
extern char func_80219E70_5D5340,func_80218D7C_5D424C,func_80221C0C_5DD0DC,func_8021A310_5D57E0,func_8021BB8C_5D711C,func_080024FC_72CDAC;extern float D_08003100_72D9B0;
void func_08002428_72CCD8(char *a,char *m){
float v;
F(a,u32,0x60)=0x200;
F(a,u32,0x64)|=2;
F(a,u16,0x5e)=0x3c3;
C(func_8021BB8C_5D711C)(a,2);
C(func_80034E84_35A84)(a,&func_8021DFCC_5D955C);
C(func_80034EB4_35AB4)(a,&func_8021DCA0_5D9230); v=D_08003100_72D9B0;
F(a,u8,0x74)=F(D_80162420_163020,u8,0xd8);
F(D_80162420_163020,u8,0xd8)++;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
F(m,u8,5)=5;
C(func_80034E8C_35A8C)(&func_080024FC_72CDAC);
}