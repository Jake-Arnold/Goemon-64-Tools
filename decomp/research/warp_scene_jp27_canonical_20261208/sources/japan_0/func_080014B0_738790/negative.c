typedef unsigned char u8; typedef unsigned short u16;
#define F(a,t,o) (*(t*)((char*)(a)+(o)))
extern char func_8021BF18_5D74A8,func_80013D54_14954,func_8021BB68_5D70F8,func_8021DB18_5D90A8,func_80038808_39408,func_8021B3BC_5D694C,func_8021EB78_5DA108,func_80222C34_5DE1C4,func_8021CDBC_5D834C,func_80034E8C_35A8C,func_80035124_35D24;
extern char D_80162420_163020[],func_08000DB8_738098,func_080013D8_7386B8;
extern float D_08001854_738B34;
#define spawn ((char*(*)(void*,void*,int))&func_8021BF18_5D74A8)
#define res ((int(*)(int))&func_80013D54_14954)
#define select4 ((void(*)(char*,int))&func_8021BB68_5D70F8)
#define fx ((void(*)(char*,int,int,int))&func_8021DB18_5D90A8)
#define sound ((void(*)(int))&func_80038808_39408)
#define animation ((void(*)(void*,int,float,int))&func_8021B3BC_5D694C)
#define speed ((void(*)(void*,float))&func_8021EB78_5DA108)
#define color ((int(*)(void*,int,int,int,int))&func_80222C34_5DE1C4)
#define pulse ((void(*)(void*,void*))&func_8021CDBC_5D834C)
#define handler ((void(*)(void*))&func_80034E8C_35A8C)
char *func_080014B0_738790(char *parent){
char *a,*obj,*s;

a=spawn(parent,&func_080013D8_7386B8,1);
if(!a)return 0;
F(a,short,0x28)=0x49;
F(a,int,0x2c)=res(0x49);
obj=F(a,char*,0x18);
s=a+0xd0;
F(a,short,0x5e)=0x310;
animation(a,2,0.025f,0);
F(a,int,0x60)=0x221;
F(a,u8,0x74)=F(D_80162420_163020,u8,0xd8);F(D_80162420_163020,u8,0xd8)++;
F(obj,int,0x30)=color(a,255,0,0,0)|0x20000000;
speed(a,4.0f);
F(obj,short,0x16)=0x200;
F(obj,float,8)=0.0f;
F(obj,float,0xc)=-124.0f;
F(obj,float,0x10)=132.0f;
F(s,int,4)=0;
F(s,int,8)=0;
F(s,int,0xc)=0;
F(s,float,0x10)=255.0f;

return a;
}
