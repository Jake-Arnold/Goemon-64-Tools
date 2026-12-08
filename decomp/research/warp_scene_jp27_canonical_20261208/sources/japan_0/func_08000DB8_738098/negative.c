typedef unsigned char u8; typedef unsigned short u16;
#define F(a,t,o) (*(t*)((char*)(a)+(o)))
extern char func_8021BF18_5D74A8,func_80013D54_14954,func_8021BB68_5D70F8,func_8021DB18_5D90A8,func_80038808_39408,func_8021B3BC_5D694C,func_8021EB78_5DA108,func_80222C34_5DE1C4,func_8021CDBC_5D834C,func_80034E8C_35A8C,func_80035124_35D24;
extern char D_80162420_163020[],func_080013D8_7386B8;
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
void func_08000DB8_738098(char *actor,char *obj) {
char *s=actor+0xd0;
if(F(s,int,4) && !(F(s,int,8)&3))pulse(actor,0);
if ((F(actor,int,0x68)&0x200) || F(s,int,0xc)) {
pulse(actor,0);
F(actor,int,0x60)&=~0x20;
handler(&func_80035124_35D24);
return;
}
if(F(actor,int,0x68)&0x1000){
F(s,int,4)=0;
F(actor,float,0x78)=0.0f;
F(actor,float,0x7c)=0.0f;
F(actor,float,0x80)=0.0f;
}
F(obj,u16,0x16)=(F(obj,u16,0x16)+9)&0x3ff;
F(s,int,8)++;
}
