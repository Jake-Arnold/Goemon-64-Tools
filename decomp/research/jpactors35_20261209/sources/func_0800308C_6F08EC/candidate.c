typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021BF18_5D74A8,func_08003168_6F09C8,func_80013D54_14954;
void func_0800308C_6F08EC(char *a,char *m){
char *p,*model;
if(F(a,u16,0x8a)++>=150){
p=((char*(*)())&func_8021BF18_5D74A8)(a,&func_08003168_6F09C8,3);
if(p){
if(++F(a,u8,0xec)>=10)F(a,u8,0xec)=1;
F(p,u16,0x28)=40;
F(p,int,0x2c)=I(func_80013D54_14954)(40);
F(p,u8,0xec)=F(a,u8,0xec);
model=F(p,char*,0x18);
F(model,float,8)=-175.0f;
F(model,float,12)=10.0f;
F(model,float,16)=-65.0f;
F(a,u16,0x8a)=0;
}}
}