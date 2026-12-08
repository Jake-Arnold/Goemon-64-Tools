typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021664C_5D1B1C,func_80220410_5DB8E0,func_08002C78_719B18,func_800141C4_14DC4,func_8003521C_35E1C,func_0800087C_71771C;
void func_080007B4_717654(char *a,char *m){
char *s=F(a,char*,0xd0);
((void(*)(void*,int,float,int))&func_8021664C_5D1B1C)(a,1,0.25f,0);
F(s,char*,4)=((char*(*)(void*,void*,float,float,float,int))&func_80220410_5DB8E0)(a,&func_08002C78_719B18,-27.0f,6.0f,20.0f,0);
if(F(s,char*,4)){
F(F(s,char*,4),u16,0x28)=0x39;
F(F(s,char*,4),int,0x2c)=I(func_800141C4_14DC4)(0x39);
F(F(s,char*,4),u32,0x64)|=2;
}
F(a,u16,0x8a)=0;
C(func_8003521C_35E1C)(&func_0800087C_71771C);
}