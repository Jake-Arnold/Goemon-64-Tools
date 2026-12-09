typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021CDBC_5D834C,func_80034B68_35768,func_80038838_39438,func_8021B3BC_5D694C,func_80034E8C_35A8C,func_08000A74_71BE34;
void func_080009C0_71BD80(char *a,char *m){
char *child;char *s;
s=F(a,char*,0xd0);
if(!(F(a,u16,0x8a)-->0)){
child=((char*(*)())&func_8021CDBC_5D834C)(F(s,char*,4),0);
F(child,u32,0x64)|=2;
C(func_80034B68_35768)(F(s,char*,4));
C(func_80038838_39438)(0x26e);
((void(*)(char*,int,float,int))&func_8021B3BC_5D694C)(a,2,0.25f,0);
C(func_80034E8C_35A8C)(&func_08000A74_71BE34);
}
}