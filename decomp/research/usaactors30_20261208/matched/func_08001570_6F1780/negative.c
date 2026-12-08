typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_800133D4_13FD4,func_800135D4_141D4,func_80038B98_39798,func_08001318_6F1528;
void func_08001570_6F1780(char *a){
char *s;char *m=F(a,char*,0x18);
float d;
s=a+0xd0;
F(s,float,8)=280.0f;

d=(F(s,float,8)<F(m,float,8))?-(F(s,float,8)-F(m,float,8)):(F(s,float,8)-F(m,float,8));
F(s,float,12)=d/10.0;
((void(*)(int,float))&func_800133D4_13FD4)(F(s,int,16),10.0f);
C(func_800135D4_141D4)(F(s,int,16),255,255,255);
if(F(s,char*,0))C(func_08001318_6F1528)(F(s,char*,0));
C(func_80038B98_39798)(2);
}