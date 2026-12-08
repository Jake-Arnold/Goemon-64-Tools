typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007BE0_6FB0C0;extern char func_8021664C_5D1B1C,func_80218D90_5D4260,func_80218D7C_5D424C,func_8003521C_35E1C,func_080024B4_6F5994;
void func_080023EC_6F58CC(char *a,char *m){
float scale;
F(a,u16,0x5e)=0x199;
F(a,u32,0x60)=0x82e007e1;
F(a,u16,0x96)=0x21;
((void(*)(char*,int,float,int))&func_8021664C_5D1B1C)(a,0,1.0f,0);
C(func_80218D90_5D4260)(a,10,10,0,0);
C(func_80218D7C_5D424C)(a,60,120,0); scale=D_08007BE0_6FB0C0;
F(a,u8,0x6c)=0;
F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
C(func_8003521C_35E1C)(&func_080024B4_6F5994);
}