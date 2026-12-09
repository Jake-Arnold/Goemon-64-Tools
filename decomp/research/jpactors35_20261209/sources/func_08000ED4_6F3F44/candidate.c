typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern double D_08001898_6F4908,D_080018A0_6F4910;extern char func_8021EFDC_5DA56C,func_8021EB78_5DA108,func_80034B44_35744;
void func_08000ED4_6F3F44(char *a,char *m){
F(m,u16,0x16)+=0x40;
F(a,u8,0xd0)-=10;
C(func_8021EFDC_5DA56C)(a,F(a,u8,0xd0),0,0,0);
if(F(a,float,0xd4)<D_08001898_6F4908){
F(a,float,0xd4)+=D_080018A0_6F4910;
((void(*)(char*,float))&func_8021EB78_5DA108)(a,F(a,float,0xd4));
}
if(!F(a,u8,0xd0))C(func_80034B44_35744)();
}