typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern double D_08001898_6F01F8,D_080018A0_6F0200;extern char func_8021A26C_5D573C,func_80219E08_5D52D8,func_80034ED4_35AD4;
void func_08000ED4_6EF834(char *a,char *m){
F(m,u16,0x16)+=0x41;
F(a,u8,0xd0)-=10;
C(func_8021A26C_5D573C)(a,F(a,u8,0xd0),0,0,0);
if(F(a,float,0xd4)<D_08001898_6F01F8){
F(a,float,0xd4)+=D_080018A0_6F0200;
((void(*)(char*,float))&func_80219E08_5D52D8)(a,F(a,float,0xd4));
}
if(!F(a,u8,0xd0))C(func_80034ED4_35AD4)();
}