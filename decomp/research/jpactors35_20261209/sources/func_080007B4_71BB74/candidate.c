typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021B3BC_5D694C,func_80225180_5E0710,func_08002C30_71DFF0,func_80013D54_14954,func_80034E8C_35A8C,func_0800087C_71BC3C;
void func_080007B4_71BB74(char *a,char *m){
char *s=F(a,char*,0xd0);
((void(*)(void*,int,float,int))&func_8021B3BC_5D694C)(a,1,0.25f,0);
F(s,char*,4)=((char*(*)(void*,void*,float,float,float,int))&func_80225180_5E0710)(a,&func_08002C30_71DFF0,-27.0f,6.0f,20.0f,0);
if(F(s,char*,4)){
F(F(s,char*,4),u16,0x28)=0x39;
F(F(s,char*,4),int,0x2c)=I(func_80013D54_14954)(0x39);
F(F(s,char*,4),u32,0x64)|=2;
}
F(a,u16,0x8a)=0;
C(func_80034E8C_35A8C)(&func_0800087C_71BC3C);
}