typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80034E8C_35A8C,func_8021DAEC_5D907C,func_802213C4_5DC954,func_080000EC_710E3C,func_080003B8_711108,func_08000644_711394;extern float D_08000EF8_711C48;
void func_08000000_710D50(char *a,char *m){
float v;
F(a,u32,0x60)=0x806000a0;
C(func_8021DAEC_5D907C)(a,60,60,0); v=D_08000EF8_711C48;
F(m,float,0x1c)=v;
F(m,float,0x20)=v;
F(m,float,0x24)=v;
F(a,u8,0x4c)=0;
C(func_802213C4_5DC954)(a);
if(F(a,u8,0xd4)==0 || F(a,u8,0xd4)==1){C(func_80034E8C_35A8C)(&func_080000EC_710E3C);}
else if(F(a,int,0xd4)==2){C(func_80034E8C_35A8C)(&func_080003B8_711108);}
else if(F(a,int,0xd4)==3){C(func_80034E8C_35A8C)(&func_08000644_711394);} }