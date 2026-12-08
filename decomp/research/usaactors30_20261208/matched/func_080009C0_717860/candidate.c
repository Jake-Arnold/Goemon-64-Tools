typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021804C_5D351C,func_80034EF8_35AF8,func_80038BC8_397C8,func_8021664C_5D1B1C,func_8003521C_35E1C,func_08000A74_717914;
void func_080009C0_717860(char *a,char *m){
char *child;char *s;
s=F(a,char*,0xd0);
if(!(F(a,u16,0x8a)-->0)){
child=((char*(*)())&func_8021804C_5D351C)(F(s,char*,4),0);
F(child,u32,0x64)|=2;
C(func_80034EF8_35AF8)(F(s,char*,4));
C(func_80038BC8_397C8)(0x26c);
((void(*)(char*,int,float,int))&func_8021664C_5D1B1C)(a,2,0.25f,0);
C(func_8003521C_35E1C)(&func_08000A74_717914);
}
}