typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern float D_08007B00_6FF690;extern char func_8021B3BC_5D694C,func_8021DB00_5D9090,func_8021DAEC_5D907C,func_80034E8C_35A8C,func_080024B0_6FA040;
void func_080023E8_6F9F78(char *a,char *m){
float scale;
F(a,u16,0x5e)=0x198;
F(a,u32,0x60)=0x82e007e1;
F(a,u16,0x96)=0x21;
((void(*)(char*,int,float,int))&func_8021B3BC_5D694C)(a,0,1.0f,0);
C(func_8021DB00_5D9090)(a,10,10,0,0);
C(func_8021DAEC_5D907C)(a,60,120,0); scale=D_08007B00_6FF690;
F(a,u8,0x6c)=0;
F(m,float,0x1c)=scale;
F(m,float,0x20)=scale;
F(m,float,0x24)=scale;
C(func_80034E8C_35A8C)(&func_080024B0_6FA040);
}