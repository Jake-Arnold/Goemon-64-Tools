typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_802171A8_5D2678,func_08003168_6EC2B8,func_800141C4_14DC4;
void func_0800308C_6EC1DC(char *a,char *m){
char *p,*model;
if(F(a,u16,0x8a)++>=150){
p=((char*(*)())&func_802171A8_5D2678)(a,&func_08003168_6EC2B8,3);
if(p){
if(++F(a,u8,0xec)>=10)F(a,u8,0xec)=1;
F(p,u16,0x28)=40;
F(p,int,0x2c)=I(func_800141C4_14DC4)(40);
F(p,u8,0xec)=F(a,u8,0xec);
model=F(p,char*,0x18);
F(model,float,8)=-175.0f;
F(model,float,12)=10.0f;
F(model,float,16)=-65.0f;
F(a,u16,0x8a)=0;
}}
}