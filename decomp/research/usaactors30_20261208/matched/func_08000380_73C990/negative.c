typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8021B988_5D6E58; extern double D_08000D98_73D3A8;
#define motion ((int(*)(char*,float,float,float,float))&func_8021B988_5D6E58)
void func_08000380_73C990(char *a,char *m){char *s;
F(m,u16,0x16)=(F(m,u16,0x16)+0x11)&0x3ff;
s=a+0xd0;
if(F(a,u8,0xd2)){
if(!motion(a,F(s,float,4),F(s,float,8),F(s,float,12),F(s,float,16))) F(s,u8,2)=0;
}

if(F(s,u8,3)){
F(m,float,0x1c)*=F(s,float,0x14);
if(F(m,float,0x1c)<D_08000D98_73D3A8) F(s,u8,3)=0;
F(m,float,0x20)*=F(s,float,0x14);
F(m,float,0x24)*=F(s,float,0x14);
}}
