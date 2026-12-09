typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80034E84_35A84,func_8021DFCC_5D955C,func_80034EB4_35AB4,func_8021DCA0_5D9230,func_80034E8C_35A8C,D_80162420_163020[];
extern char func_80219E70_5D5340,func_80218D7C_5D424C,func_80221C0C_5DD0DC,func_8021F080_5DA610,func_8021BB8C_5D711C,func_080010F4_715C84;extern float D_08001480_716010;
void func_08001020_715BB0(char *a,char *m){
float v;
F(a,u32,0x60)=0x200;
F(a,u16,0x5e)=0x79;
C(func_8021BB8C_5D711C)(a,0); v=D_08001480_716010;
F(m,float,0x24)=v;
F(m,float,0x20)=v;
F(m,float,0x1c)=v;
C(func_80034E84_35A84)(a,&func_8021DFCC_5D955C);
C(func_80034EB4_35AB4)(a,&func_8021DCA0_5D9230);
F(a,u8,0x74)=F(D_80162420_163020,u8,0xd8);
F(D_80162420_163020,u8,0xd8)++;
C(func_8021F080_5DA610)(a); C(func_80034E8C_35A8C)(&func_080010F4_715C84);
}